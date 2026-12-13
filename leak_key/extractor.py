"""Extract candidate keys from GitHub code-search results.

The code-search API returns items with a ``text_matches`` array (only present
when we request the text-match media type). Each text match has a ``fragment``
— the matched code around the hit. We run our patterns over every fragment
(and also over the raw file text when available) to pull out candidates.
"""

from __future__ import annotations

import logging
from typing import Any, Iterable

from . import patterns

log = logging.getLogger(__name__)


def iter_candidate_texts(items: Iterable[dict[str, Any]]) -> Iterable[str]:
    """Yield every text blob we can mine from a search result item."""
    for item in items:
        # 1) text_matches fragments (the matched code around the hit)
        for tm in item.get("text_matches", []) or []:
            frag = tm.get("fragment") or tm.get("text")
            if frag:
                yield frag
            # Some responses nest the matched text differently.
            for m in tm.get("matches", []) or []:
                txt = m.get("text") or m.get("fragment")
                if txt:
                    yield txt
        # 2) Some items carry a 'snippet' or the raw content (rare).
        for key in ("snippet", "text_matches_text"):
            val = item.get(key)
            if isinstance(val, str):
                yield val


def extract_from_items(items: Iterable[dict[str, Any]]) -> dict[str, str]:
    """Return {candidate_key: provider} mined from search result items.

    Deduplicates across items. Placeholder filtering happens inside
    patterns.extract_candidates.
    """
    out: dict[str, str] = {}
    for text in iter_candidate_texts(items):
        for candidate, provider in patterns.extract_candidates(text):
            # First provider seen wins; don't overwrite.
            out.setdefault(candidate, provider)
    return out


def summarize(items: list[dict[str, Any]]) -> dict[str, Any]:
    """Return a small summary of a result batch (for logging / stats)."""
    total = len(items)
    with_text_match = sum(1 for i in items if i.get("text_matches"))
    return {
        "items": total,
        "with_text_match": with_text_match,
        "total_count_reported": items[0].get("total_count") if items else 0,
    }