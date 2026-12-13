"""Detection patterns for LLM API keys.

Each entry: (provider, compiled_regex, min_length).
We keep patterns broad on purpose and let the *validator* decide whether a
candidate is really live — extraction over-matches, validation prunes.

Placeholder / example strings are filtered out separately.
"""

from __future__ import annotations

import re

# (provider, regex, note)
# Order matters: more specific prefixes first so they win over generic ones.
PATTERNS: list[tuple[str, re.Pattern[str]]] = [
    # Anthropic: sk-ant-api03-...  (also sk-ant-...)
    ("anthropic", re.compile(r"\bsk-ant-[A-Za-z0-9_\-]{20,}")),
    # OpenAI project keys: sk-proj-...
    ("openai", re.compile(r"\bsk-proj-[A-Za-z0-9_\-]{20,}")),
    # OpenAI service accounts: sk-svcacct-...
    ("openai", re.compile(r"\bsk-svcacct-[A-Za-z0-9_\-]{20,}")),
    # Google AI Studio / Gemini: AIza... (35 chars after AIza)
    ("gemini", re.compile(r"\bAIza[0-9A-Za-z_\-]{35}\b")),
    # DeepSeek: sk- + 32 alphanumerics
    ("deepseek", re.compile(r"\bsk-[A-Za-z0-9]{32}\b")),
    # Generic OpenAI-style: sk- + 40+ alphanumerics (old OpenAI format is 48 chars).
    # Tightened to 40+ to avoid matching things like "sk-tu-api-key" or short tokens.
    ("openai", re.compile(r"\bsk-[A-Za-z0-9_\-]{40,}")),
]

# Substrings that mark a candidate as a placeholder / example / test value.
# If a candidate contains any of these, drop it.
PLACEHOLDER_HINTS = [
    "your", "your-", "xxx", "xxxx", "placeholder", "example", "sample",
    "dummy", "test", "fake", "todo", "changeme", "replace", "here",
    "insert", "put", "your_", "yourkey", "mykey", "my_key", "my-key",
    "api_key", "apikey", "secret", "token", "key=", "=\"\"", "''",
    "<", ">", "{", "}", "$", "123456", "abcdef", "000000",
]

# Candidates shorter than this are almost certainly not real keys.
MIN_CANDIDATE_LEN = 20


def is_placeholder(candidate: str) -> bool:
    """Heuristic: does this candidate look like a placeholder/example?"""
    low = candidate.lower()
    # Very long runs of the same char (e.g. sk-aaaaaaaa...) are fake.
    for ch in set(low):
        if low.count(ch) / len(low) > 0.85:
            return True
    for hint in PLACEHOLDER_HINTS:
        if hint in low:
            return True
    # Contains spaces or newlines -> not a key.
    if any(c.isspace() for c in candidate):
        return True
    return False


def extract_candidates(text: str) -> list[tuple[str, str]]:
    """Return [(provider, candidate)] found in text, deduplicated, placeholders dropped.

    A candidate is kept if it matches at least one pattern and is not a
    placeholder. When multiple patterns match the same substring, the most
    specific (first in PATTERNS order) wins.
    """
    found: dict[str, str] = {}  # candidate -> provider (first match wins)
    for provider, rx in PATTERNS:
        for m in rx.finditer(text):
            cand = m.group(0)
            if len(cand) < MIN_CANDIDATE_LEN:
                continue
            if is_placeholder(cand):
                continue
            # First pattern that matches a given substring wins (specificity).
            if cand not in found:
                found[cand] = provider
    return list(found.items())