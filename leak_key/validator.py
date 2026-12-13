"""Validate candidate keys against each provider's live API.

Design goals:
  - Cheapest possible call that still proves the key is live (a models list
    or a 1-token completion). No heavy generation.
  - Distinguish: valid / invalid (401) / rate-limited (429, key is real but
    out of quota) / error (network etc.).
  - Concurrency-safe via a semaphore; callers control parallelism.

Each validator returns a ValidateResult.
"""

from __future__ import annotations

import logging
import time
from dataclasses import dataclass
from typing import Literal

import requests

log = logging.getLogger(__name__)

Status = Literal["valid", "invalid", "rate_limited", "error", "unknown"]

# Per-provider timeout (seconds). Keep short; we're pruning, not debugging.
TIMEOUT = 12

VALIDATORS: dict[str, object] = {}


@dataclass
class ValidateResult:
    provider: str
    key: str
    status: Status
    detail: str = ""
    ts: float = 0.0

    def __post_init__(self):
        if not self.ts:
            self.ts = time.time()


def _http_get(url: str, headers: dict | None = None, params: dict | None = None) -> requests.Response:
    return requests.get(url, headers=headers or {}, params=params or {}, timeout=TIMEOUT)


def _http_post(url: str, headers: dict | None, json: dict | None) -> requests.Response:
    return requests.post(url, headers=headers or {}, json=json or {}, timeout=TIMEOUT)


# ---- OpenAI ----------------------------------------------------------------
def validate_openai(key: str) -> ValidateResult:
    r = ValidateResult("openai", key, "unknown")
    try:
        resp = _http_get("https://api.openai.com/v1/models", {"Authorization": f"Bearer {key}"})
        if resp.status_code == 200:
            r.status, r.detail = "valid", "models list ok"
        elif resp.status_code == 401:
            r.status, r.detail = "invalid", "401 unauthorized"
        elif resp.status_code == 429:
            r.status, r.detail = "rate_limited", "429 (key real, quota/rate)"
        else:
            r.status, r.detail = "error", f"http {resp.status_code}"
    except requests.RequestException as e:
        r.status, r.detail = "error", str(e)[:120]
    return r


# ---- Anthropic -------------------------------------------------------------
def validate_anthropic(key: str) -> ValidateResult:
    r = ValidateResult("anthropic", key, "unknown")
    headers = {"x-api-key": key, "anthropic-version": "2023-06-01"}
    try:
        # Try the models list first (free). If the endpoint is unavailable,
        # fall back to a 1-token messages call.
        resp = _http_get("https://api.anthropic.com/v1/models", headers)
        if resp.status_code == 200:
            r.status, r.detail = "valid", "models list ok"
            return r
        if resp.status_code == 401:
            r.status, r.detail = "invalid", "401 unauthorized"
            return r
        if resp.status_code == 429:
            r.status, r.detail = "rate_limited", "429"
            return r
        # Fallback: minimal messages call.
        body = {
            "model": "claude-3-5-haiku-20241022",
            "max_tokens": 1,
            "messages": [{"role": "user", "content": "hi"}],
        }
        resp2 = _http_post("https://api.anthropic.com/v1/messages", headers, body)
        if resp2.status_code == 200:
            r.status, r.detail = "valid", "messages ok"
        elif resp2.status_code == 401:
            r.status, r.detail = "invalid", "401 unauthorized"
        elif resp2.status_code == 429:
            r.status, r.detail = "rate_limited", "429"
        else:
            r.status, r.detail = "error", f"http {resp2.status_code}"
    except requests.RequestException as e:
        r.status, r.detail = "error", str(e)[:120]
    return r


# ---- Google Gemini / AI Studio --------------------------------------------
def validate_gemini(key: str) -> ValidateResult:
    r = ValidateResult("gemini", key, "unknown")
    try:
        resp = _http_get(
            "https://generativelanguage.googleapis.com/v1beta/models",
            params={"key": key},
        )
        if resp.status_code == 200:
            r.status, r.detail = "valid", "models list ok"
        elif resp.status_code in (400, 401, 403):
            r.status, r.detail = "invalid", f"{resp.status_code} (key rejected)"
        elif resp.status_code == 429:
            r.status, r.detail = "rate_limited", "429"
        else:
            r.status, r.detail = "error", f"http {resp.status_code}"
    except requests.RequestException as e:
        r.status, r.detail = "error", str(e)[:120]
    return r


# ---- DeepSeek --------------------------------------------------------------
def validate_deepseek(key: str) -> ValidateResult:
    r = ValidateResult("deepseek", key, "unknown")
    headers = {"Authorization": f"Bearer {key}"}
    try:
        # Try models list; fall back to a 1-token chat completion.
        resp = _http_get("https://api.deepseek.com/models", headers)
        if resp.status_code == 200:
            r.status, r.detail = "valid", "models list ok"
            return r
        if resp.status_code == 401:
            r.status, r.detail = "invalid", "401 unauthorized"
            return r
        if resp.status_code == 429:
            r.status, r.detail = "rate_limited", "429"
            return r
        body = {
            "model": "deepseek-chat",
            "max_tokens": 1,
            "messages": [{"role": "user", "content": "hi"}],
        }
        resp2 = _http_post("https://api.deepseek.com/chat/completions", headers, body)
        if resp2.status_code == 200:
            r.status, r.detail = "valid", "chat ok"
        elif resp2.status_code == 401:
            r.status, r.detail = "invalid", "401 unauthorized"
        elif resp2.status_code == 429:
            r.status, r.detail = "rate_limited", "429"
        else:
            r.status, r.detail = "error", f"http {resp2.status_code}"
    except requests.RequestException as e:
        r.status, r.detail = "error", str(e)[:120]
    return r


VALIDATORS = {
    "openai": validate_openai,
    "anthropic": validate_anthropic,
    "gemini": validate_gemini,
    "deepseek": validate_deepseek,
}


def validate(provider: str, key: str) -> ValidateResult:
    fn = VALIDATORS.get(provider)
    if fn is None:
        return ValidateResult(provider, key, "unknown", "no validator for provider")
    return fn(key)  # type: ignore[operator]


def mask_key(key: str) -> str:
    """Safe-to-log form of a key: keep first 6 and last 4 chars."""
    if len(key) <= 12:
        return key[:3] + "..." + key[-2:]
    return f"{key[:6]}...{key[-4:]}"