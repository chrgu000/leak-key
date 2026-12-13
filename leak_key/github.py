"""Minimal GitHub API client.

Handles:
  - Authorization via Bearer token (read-only public data).
  - Client-side rate limiting (code search 10/min, other search 30/min).
  - Pagination for code search (hard cap of 1000 results per query).
  - Backoff on 403/429 (secondary rate limits).

The token is read from config and never logged.
"""

from __future__ import annotations

import logging
import time
from typing import Any, Iterator

import requests

from . import config

log = logging.getLogger(__name__)

API = "https://api.github.com"


class GitHubError(RuntimeError):
    pass


class GitHubClient:
    def __init__(self, token: str | None = None, timeout: int = 30):
        self.token = token or config.get_github_token()
        self.timeout = timeout
        self.session = requests.Session()
        self.session.headers.update(
            {
                "Authorization": f"Bearer {self.token}",
                "Accept": "application/vnd.github+json",
                "X-GitHub-Api-Version": "2022-11-28",
                "User-Agent": "leak-key-research/0.1",
            }
        )
        # Minimum spacing between code-search requests (10/min -> 6s).
        self._last_code_search = 0.0
        self._last_search = 0.0

    # ---- low-level request -------------------------------------------------
    def _get(self, url: str, params: dict[str, Any] | None = None) -> requests.Response:
        for attempt in range(5):
            resp = self.session.get(url, params=params, timeout=self.timeout)
            if resp.status_code in (403, 429):
                # Secondary rate limit or abuse detection. Honour Retry-After.
                retry_after = resp.headers.get("Retry-After")
                if retry_after:
                    wait = min(float(retry_after), 90)
                else:
                    reset = resp.headers.get("X-RateLimit-Reset")
                    if reset:
                        wait = max(1.0, min(float(reset) - time.time(), 90))
                    else:
                        wait = 15.0
                log.warning(
                    "GitHub %s on %s, backing off %.1fs (attempt %d/5)",
                    resp.status_code, url, wait, attempt + 1,
                )
                time.sleep(wait)
                continue
            if resp.status_code >= 500:
                time.sleep(2.0 * (attempt + 1))
                continue
            return resp
        raise GitHubError(f"Giving up on {url} after retries")

    # ---- rate limiting ------------------------------------------------------
    def _throttle_code_search(self) -> None:
        elapsed = time.time() - self._last_code_search
        if elapsed < config.CODE_SEARCH_MIN_INTERVAL:
            time.sleep(config.CODE_SEARCH_MIN_INTERVAL - elapsed)
        self._last_code_search = time.time()

    def _throttle_search(self) -> None:
        elapsed = time.time() - self._last_search
        if elapsed < config.SEARCH_MIN_INTERVAL:
            time.sleep(config.SEARCH_MIN_INTERVAL - elapsed)
        self._last_search = time.time()

    # ---- endpoints ----------------------------------------------------------
    def rate_limit(self) -> dict[str, Any]:
        resp = self._get(f"{API}/rate_limit")
        resp.raise_for_status()
        return resp.json()

    def search_code(self, query: str, max_results: int = 1000) -> list[dict[str, Any]]:
        """Search code, paginating up to max_results (hard cap 1000 per query).

        Returns a list of raw item dicts. Each item has 'text_matches' when
        the server returns them; callers should request the text-match media
        type (see search_code_text_match).
        """
        return list(self._paginate_code(query, max_results, text_match=False))

    def search_code_text_match(self, query: str, max_results: int = 1000) -> list[dict[str, Any]]:
        """Same as search_code but asks for text-match metadata (the matched
        fragment), which is what we need to extract the actual key."""
        return list(self._paginate_code(query, max_results, text_match=True))

    def _paginate_code(
        self, query: str, max_results: int, text_match: bool
    ) -> Iterator[dict[str, Any]]:
        max_results = min(max_results, config.MAX_RESULTS_PER_QUERY)
        per_page = 100
        pages = (max_results + per_page - 1) // per_page
        headers = {}
        if text_match:
            headers["Accept"] = "application/vnd.github.v3.text-match+json"

        for page in range(1, pages + 1):
            self._throttle_code_search()
            url = f"{API}/search/code"
            params = {"q": query, "per_page": per_page, "page": page}
            resp = self._get_with_headers(url, params, headers)
            if resp.status_code != 200:
                log.warning("code search page %d returned %s", page, resp.status_code)
                break
            data = resp.json()
            items = data.get("items", [])
            if not items:
                break
            for item in items:
                yield item
            if len(items) < per_page:
                break
            # GitHub hard-caps at page 10 for code search.
            if page >= 10:
                break

    def _get_with_headers(
        self, url: str, params: dict[str, Any], headers: dict[str, str]
    ) -> requests.Response:
        for attempt in range(5):
            resp = self.session.get(url, params=params, headers=headers, timeout=self.timeout)
            if resp.status_code in (403, 429):
                retry_after = resp.headers.get("Retry-After")
                wait = float(retry_after) if retry_after else 15.0
                wait = min(wait, 90)
                log.warning("GitHub %s, backing off %.1fs", resp.status_code, wait)
                time.sleep(wait)
                continue
            if resp.status_code >= 500:
                time.sleep(2.0 * (attempt + 1))
                continue
            return resp
        raise GitHubError(f"Giving up on {url} after retries")

    # ---- fetch full file content (for SSH / multi-line secrets) -------------
    def fetch_blob(self, repo_full_name: str, blob_sha: str) -> str:
        """Fetch the full content of a file blob. Returns '' on failure.

        Uses the blob API with the raw media type. This is a *core* API call
        (5000/hr), not a search call, so it's cheap.
        """
        url = f"{API}/repos/{repo_full_name}/git/blobs/{blob_sha}"
        try:
            resp = self._get_with_headers(url, {}, {"Accept": "application/vnd.github.raw"})
            if resp.status_code == 200:
                return resp.text
            log.debug("blob fetch %s returned %s", url, resp.status_code)
        except GitHubError as e:
            log.debug("blob fetch failed: %s", e)
        return ""

    # ---- repository metadata (for pushed_at / recency filtering) -------------
    def get_repo_pushed_at(self, repo_full_name: str) -> float | None:
        """Return the repo's last-push unix timestamp, or None on failure.

        Core API call (5000/hr), cheap. Used to filter for recently-active repos.
        """
        try:
            resp = self._get(f"{API}/repos/{repo_full_name}")
            if resp.status_code == 200:
                pushed = resp.json().get("pushed_at")
                if pushed:
                    # ISO 8601 -> unix timestamp
                    from datetime import datetime
                    return datetime.fromisoformat(pushed.replace("Z", "+00:00")).timestamp()
            else:
                log.debug("repo fetch %s returned %s", repo_full_name, resp.status_code)
        except GitHubError as e:
            log.debug("repo fetch failed: %s", e)
        except Exception as e:  # noqa: BLE001
            log.debug("repo parse failed for %s: %s", repo_full_name, e)
        return None

    def get_file_last_commit_ts(self, repo_full_name: str, path: str) -> float | None:
        """Return the file's last-commit unix timestamp, or None on failure.

        Uses the commits API filtered by path. This is the FILE-level recency,
        which is far more accurate than the repo-level pushed_at (a repo can be
        active while the credential file is years old).
        """
        try:
            resp = self._get(f"{API}/repos/{repo_full_name}/commits",
                             params={"path": path, "per_page": 1})
            if resp.status_code == 200:
                commits = resp.json()
                if commits:
                    date = commits[0].get("commit", {}).get("committer", {}).get("date")
                    if date:
                        from datetime import datetime
                        return datetime.fromisoformat(date.replace("Z", "+00:00")).timestamp()
            else:
                log.debug("commits fetch %s returned %s", repo_full_name, resp.status_code)
        except GitHubError as e:
            log.debug("commits fetch failed: %s", e)
        except Exception as e:  # noqa: BLE001
            log.debug("commits parse failed for %s/%s: %s", repo_full_name, path, e)
        return None

    # ---- generic search (repos / issues / users) ---------------------------
    def search(self, kind: str, query: str, per_page: int = 30, max_pages: int = 1) -> list[dict[str, Any]]:
        """Generic search for repos/issues/users. kind in {repositories, issues, users}."""
        self._throttle_search()
        url = f"{API}/search/{kind}"
        params = {"q": query, "per_page": per_page}
        results: list[dict[str, Any]] = []
        for page in range(1, max_pages + 1):
            params["page"] = page
            resp = self._get(url, params)
            resp.raise_for_status()
            data = resp.json()
            results.extend(data.get("items", []))
            if len(data.get("items", [])) < per_page:
                break
        return results