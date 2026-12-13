"""SQLite persistence for discovered keys.

Schema is deliberately simple:
  key        the credential (raw)
  provider   openai / anthropic / gemini / deepseek / ...
  status     pending / valid / invalid / rate_limited / error
  source     where we found it (repo + file path)
  detail     last validation detail
  first_seen / last_seen  unix timestamps
  hits       how many times this key was confirmed valid

Unique on (key) so we never store the same key twice.
"""

from __future__ import annotations

import sqlite3
import time
from pathlib import Path
from typing import Iterable

from .validator import ValidateResult

SCHEMA = """
CREATE TABLE IF NOT EXISTS keys (
    key         TEXT PRIMARY KEY,
    provider    TEXT NOT NULL,
    status      TEXT NOT NULL DEFAULT 'pending',
    source      TEXT NOT NULL DEFAULT '',
    detail      TEXT NOT NULL DEFAULT '',
    first_seen  REAL NOT NULL,
    last_seen   REAL NOT NULL,
    hits        INTEGER NOT NULL DEFAULT 0
);
CREATE INDEX IF NOT EXISTS idx_keys_status ON keys(status);
CREATE INDEX IF NOT EXISTS idx_keys_provider ON keys(provider);

CREATE TABLE IF NOT EXISTS ssh_creds (
    fingerprint TEXT PRIMARY KEY,
    host        TEXT NOT NULL,
    port        INTEGER NOT NULL DEFAULT 22,
    username    TEXT NOT NULL DEFAULT '',
    cred_type   TEXT NOT NULL DEFAULT 'password',
    secret      TEXT NOT NULL,
    source      TEXT NOT NULL DEFAULT '',
    status      TEXT NOT NULL DEFAULT 'pending',
    detail      TEXT NOT NULL DEFAULT '',
    first_seen  REAL NOT NULL,
    last_seen   REAL NOT NULL,
    hits        INTEGER NOT NULL DEFAULT 0
);
CREATE INDEX IF NOT EXISTS idx_ssh_status ON ssh_creds(status);
"""


class Store:
    def __init__(self, path: str | Path):
        self.path = Path(path)
        self.path.parent.mkdir(parents=True, exist_ok=True)
        self.conn = sqlite3.connect(str(self.path))
        self.conn.row_factory = sqlite3.Row
        self.conn.executescript(SCHEMA)
        self.conn.commit()

    def close(self) -> None:
        self.conn.close()

    def __enter__(self) -> "Store":
        return self

    def __exit__(self, *exc) -> None:
        self.close()

    # ---- writes -------------------------------------------------------------
    def upsert_candidate(self, key: str, provider: str, source: str = "") -> bool:
        """Insert a candidate key as 'pending'. Returns True if newly inserted."""
        now = time.time()
        cur = self.conn.execute(
            "INSERT OR IGNORE INTO keys (key, provider, status, source, first_seen, last_seen) "
            "VALUES (?, ?, 'pending', ?, ?, ?)",
            (key, provider, source, now, now),
        )
        self.conn.commit()
        return cur.rowcount > 0

    def record_validation(self, result: ValidateResult) -> None:
        """Update a key with a validation result."""
        now = time.time()
        hits = 1 if result.status == "valid" else 0
        self.conn.execute(
            "UPDATE keys SET status=?, detail=?, last_seen=?, hits=hits+? WHERE key=?",
            (result.status, result.detail, now, hits, result.key),
        )
        self.conn.commit()

    def mark_valid(self, key: str, detail: str = "valid") -> None:
        self.conn.execute(
            "UPDATE keys SET status='valid', detail=?, last_seen=?, hits=hits+1 WHERE key=?",
            (detail, time.time(), key),
        )
        self.conn.commit()

    # ---- reads --------------------------------------------------------------
    def get_pending(self, limit: int = 100) -> list[sqlite3.Row]:
        cur = self.conn.execute(
            "SELECT * FROM keys WHERE status='pending' ORDER BY first_seen ASC LIMIT ?",
            (limit,),
        )
        return cur.fetchall()

    def get_valid(self, provider: str | None = None) -> list[sqlite3.Row]:
        if provider:
            cur = self.conn.execute(
                "SELECT * FROM keys WHERE status='valid' AND provider=? ORDER BY last_seen DESC",
                (provider,),
            )
        else:
            cur = self.conn.execute(
                "SELECT * FROM keys WHERE status='valid' ORDER BY last_seen DESC"
            )
        return cur.fetchall()

    def key_exists(self, key: str) -> bool:
        cur = self.conn.execute("SELECT 1 FROM keys WHERE key=?", (key,))
        return cur.fetchone() is not None

    def stats(self) -> dict[str, object]:
        out: dict[str, object] = {}
        cur = self.conn.execute("SELECT status, COUNT(*) c FROM keys GROUP BY status")
        for row in cur:
            out[row["status"]] = row["c"]
        cur = self.conn.execute("SELECT provider, COUNT(*) c FROM keys WHERE status='valid' GROUP BY provider")
        out["valid_by_provider"] = {row["provider"]: row["c"] for row in cur}
        cur = self.conn.execute("SELECT COUNT(*) c FROM keys")
        out["total"] = cur.fetchone()["c"]
        return out

    def export_valid_keys(self, provider: str | None = None) -> list[str]:
        rows = self.get_valid(provider)
        return [r["key"] for r in rows]

    # ---- SSH credentials ----------------------------------------------------
    def upsert_ssh_cred(self, cred) -> bool:
        """Insert an SSH credential as pending. Returns True if newly inserted.

        ``cred`` is an ssh.SshCred.
        """
        now = time.time()
        cur = self.conn.execute(
            "INSERT OR IGNORE INTO ssh_creds "
            "(fingerprint, host, port, username, cred_type, secret, source, first_seen, last_seen) "
            "VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?)",
            (cred.fingerprint(), cred.host, cred.port, cred.username,
             cred.cred_type, cred.secret, cred.source, now, now),
        )
        self.conn.commit()
        return cur.rowcount > 0

    def get_pending_ssh(self, limit: int = 100) -> list[sqlite3.Row]:
        cur = self.conn.execute(
            "SELECT * FROM ssh_creds WHERE status='pending' ORDER BY first_seen ASC LIMIT ?",
            (limit,),
        )
        return cur.fetchall()

    def record_ssh_validation(self, cred) -> None:
        """Update an SSH credential with a validation result."""
        now = time.time()
        hits = 1 if cred.status == "valid" else 0
        self.conn.execute(
            "UPDATE ssh_creds SET status=?, detail=?, last_seen=?, hits=hits+? WHERE fingerprint=?",
            (cred.status, cred.detail, now, hits, cred.fingerprint()),
        )
        self.conn.commit()

    def get_valid_ssh(self) -> list[sqlite3.Row]:
        cur = self.conn.execute(
            "SELECT * FROM ssh_creds WHERE status='valid' ORDER BY last_seen DESC"
        )
        return cur.fetchall()

    def ssh_stats(self) -> dict[str, object]:
        out: dict[str, object] = {}
        cur = self.conn.execute("SELECT status, COUNT(*) c FROM ssh_creds GROUP BY status")
        for row in cur:
            out[row["status"]] = row["c"]
        cur = self.conn.execute("SELECT COUNT(*) c FROM ssh_creds")
        out["total"] = cur.fetchone()["c"]
        return out