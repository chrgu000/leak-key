"""Configuration loading.

The GitHub token is read from the environment (or a local ``.env`` file).
It is NEVER hard-coded, never committed, and never logged.
"""

from __future__ import annotations

import os
from pathlib import Path

# Repo root (one level above the package).
ROOT = Path(__file__).resolve().parent.parent

# Rate limits (per GitHub docs, verified against the live API):
#   code search : 10 requests / minute  -> 6.0s spacing
#   search      : 30 requests / minute  -> 2.0s spacing
#   core        : 5000 requests / hour
CODE_SEARCH_MIN_INTERVAL = 6.0
SEARCH_MIN_INTERVAL = 2.0
# Max results per query is a hard cap of 1000 (10 pages x 100).
MAX_RESULTS_PER_QUERY = 1000


def load_dotenv(path: Path | None = None) -> None:
    """Load a ``.env`` file into the environment (does not override existing vars)."""
    env_path = path or ROOT / ".env"
    if not env_path.exists():
        return
    for line in env_path.read_text(encoding="utf-8").splitlines():
        line = line.strip()
        if not line or line.startswith("#") or "=" not in line:
            continue
        key, _, value = line.partition("=")
        key = key.strip()
        value = value.strip().strip('"').strip("'")
        # setdefault so a real environment variable always wins.
        os.environ.setdefault(key, value)


def get_github_token() -> str:
    """Return the GitHub token, or raise with a helpful message.

    The token value is never printed; only its presence/length is reported.
    """
    load_dotenv()
    token = os.environ.get("GITHUB_TOKEN", "").strip()
    if not token:
        raise RuntimeError(
            "GITHUB_TOKEN is not set. Copy .env.example to .env and fill it in, "
            "or export GITHUB_TOKEN in your shell."
        )
    return token


def mask_token(token: str) -> str:
    """Return a safe-to-log representation of a token (first/last 4 chars)."""
    if len(token) <= 8:
        return "*" * len(token)
    return f"{token[:4]}...{token[-4:]} (len={len(token)})"