"""Pipeline orchestration: search -> extract -> validate -> store.

This is the glue that turns the individual modules into a runnable workflow.
"""

from __future__ import annotations

import logging
import time
from concurrent.futures import ThreadPoolExecutor, as_completed
from typing import Iterable

from . import config, extractor, github, store, validator

log = logging.getLogger(__name__)


def run_search(
    client: github.GitHubClient,
    store: store.Store,
    queries: list[str],
    max_results_per_query: int = 300,
    dry_run: bool = False,
) -> dict[str, int]:
    """Search GitHub for each query, extract candidates, store them as pending.

    Returns a summary dict.
    """
    summary = {"queries": len(queries), "candidates_found": 0, "new_pending": 0}
    for q in queries:
        log.info("Searching: %s", q)
        try:
            items = client.search_code_text_match(q, max_results=max_results_per_query)
        except github.GitHubError as e:
            log.error("Search failed for %r: %s", q, e)
            continue
        found = extractor.extract_from_items(items)
        summary["candidates_found"] += len(found)
        log.info("  -> %d items, %d candidates", len(items), len(found))
        if dry_run:
            continue
        for key, provider in found.items():
            source = ""
            if store.upsert_candidate(key, provider, source):
                summary["new_pending"] += 1
    return summary


def run_validate(
    store: store.Store,
    limit: int = 50,
    workers: int = 4,
    provider: str | None = None,
) -> dict[str, int]:
    """Validate pending keys. Returns a summary of statuses."""
    pending = store.get_pending(limit=limit)
    if provider:
        pending = [r for r in pending if r["provider"] == provider]
    if not pending:
        log.info("No pending keys to validate.")
        return {}

    summary: dict[str, int] = {"validated": 0, "valid": 0, "invalid": 0, "rate_limited": 0, "error": 0}

    def _work(row):
        return validator.validate(row["provider"], row["key"])

    with ThreadPoolExecutor(max_workers=workers) as ex:
        futures = {ex.submit(_work, row): row for row in pending}
        for fut in as_completed(futures):
            row = futures[fut]
            try:
                result = fut.result()
            except Exception as e:  # noqa: BLE001
                log.error("Validation crashed for %s: %s", validator.mask_key(row["key"]), e)
                continue
            store.record_validation(result)
            summary["validated"] += 1
            if result.status in summary:
                summary[result.status] += 1
            log.info(
                "  %s [%s] %s -> %s (%s)",
                result.status.upper(),
                result.provider,
                validator.mask_key(result.key),
                result.detail,
                row["source"][:60] if row["source"] else "",
            )
    return summary


def run_pipeline(
    queries: list[str],
    db_path: str = "data/keys.db",
    max_results_per_query: int = 300,
    validate_limit: int = 50,
    workers: int = 4,
    dry_run: bool = False,
    skip_validate: bool = False,
) -> dict[str, object]:
    """Full pipeline: search, extract, store, then validate."""
    client = github.GitHubClient()
    log.info("Token loaded: %s", config.mask_token(client.token))
    log.info("Rate limit: %s", client.rate_limit().get("resources", {}).get("code_search"))

    with store.Store(db_path) as db:
        search_summary = run_search(client, db, queries, max_results_per_query, dry_run=dry_run)
        log.info("Search summary: %s", search_summary)
        result: dict[str, object] = {"search": search_summary}
        if not dry_run and not skip_validate:
            val_summary = run_validate(db, limit=validate_limit, workers=workers)
            result["validate"] = val_summary
            log.info("Validate summary: %s", val_summary)
        result["stats"] = db.stats()
        log.info("DB stats: %s", result["stats"])
        return result