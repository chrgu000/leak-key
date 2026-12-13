"""Command-line interface.

Usage examples:
  python -m leak_key search --query "AIza" --limit 100
  python -m leak_key search-all
  python -m leak_key validate --limit 50
  python -m leak_key stats
  python -m leak_key export --provider gemini --out keys.txt
"""

from __future__ import annotations

import argparse
import json
import logging
import sys
from pathlib import Path

from . import config, pipeline, store

# Default search queries. Use specific prefixes to avoid doc-file noise.
# "AIzaSy" is the Gemini prefix; "sk-proj-"/"sk-ant-" are OpenAI/Anthropic.
# Adding language:/filename: filters out README/docs (the #1 source of false hits).
DEFAULT_QUERIES = [
    "AIzaSy language:python",
    "AIzaSy filename:.env",
    "sk-proj- language:python",
    "sk-ant- language:python",
]

# Expanded sharded queries: many narrow slices to beat the 1000-result cap.
SHARDED_QUERIES = [
    # Gemini — most resilient (has free quota, Google revokes slowly).
    "AIzaSy language:python",
    "AIzaSy language:javascript",
    "AIzaSy language:typescript",
    "AIzaSy filename:.env",
    "AIzaSy path:config",
    # OpenAI project keys.
    "sk-proj- language:python",
    "sk-proj- language:javascript",
    "sk-proj- filename:.env",
    # Anthropic.
    "sk-ant- language:python",
    "sk-ant- language:javascript",
    "sk-ant- filename:.env",
]


def setup_logging(verbose: bool = False) -> None:
    logging.basicConfig(
        level=logging.DEBUG if verbose else logging.INFO,
        format="%(asctime)s %(levelname)-7s %(name)s: %(message)s",
        datefmt="%H:%M:%S",
    )


def cmd_search(args: argparse.Namespace) -> int:
    queries = args.query if args.query else DEFAULT_QUERIES
    result = pipeline.run_pipeline(
        queries=queries,
        db_path=args.db,
        max_results_per_query=args.limit,
        dry_run=args.dry_run,
        skip_validate=True,
    )
    print(json.dumps(result, indent=2, ensure_ascii=False))
    return 0


def cmd_search_all(args: argparse.Namespace) -> int:
    result = pipeline.run_pipeline(
        queries=SHARDED_QUERIES,
        db_path=args.db,
        max_results_per_query=args.limit,
        dry_run=args.dry_run,
        skip_validate=True,
    )
    print(json.dumps(result, indent=2, ensure_ascii=False))
    return 0


def cmd_validate(args: argparse.Namespace) -> int:
    with store.Store(args.db) as db:
        summary = pipeline.run_validate(db, limit=args.limit, workers=args.workers)
        print(json.dumps(summary, indent=2, ensure_ascii=False))
        print("\nDB stats:", json.dumps(db.stats(), indent=2, ensure_ascii=False))
    return 0


def cmd_stats(args: argparse.Namespace) -> int:
    with store.Store(args.db) as db:
        print(json.dumps(db.stats(), indent=2, ensure_ascii=False))
    return 0


def cmd_export(args: argparse.Namespace) -> int:
    with store.Store(args.db) as db:
        keys = db.export_valid_keys(args.provider)
    if args.out:
        Path(args.out).write_text("\n".join(keys) + "\n", encoding="utf-8")
        print(f"Wrote {len(keys)} keys to {args.out}")
    else:
        for k in keys:
            print(k)
    return 0


def build_parser() -> argparse.ArgumentParser:
    p = argparse.ArgumentParser(prog="leak_key", description="Discover and validate leaked LLM API keys.")
    p.add_argument("-v", "--verbose", action="store_true")
    sub = p.add_subparsers(dest="cmd", required=True)

    sp = sub.add_parser("search", help="Search GitHub for keys (default queries).")
    sp.add_argument("--query", action="append", help="Search query (repeatable).")
    sp.add_argument("--limit", type=int, default=300, help="Max results per query.")
    sp.add_argument("--db", default="data/keys.db")
    sp.add_argument("--dry-run", action="store_true")
    sp.set_defaults(func=cmd_search)

    sp = sub.add_parser("search-all", help="Search with sharded queries (beats 1000 cap).")
    sp.add_argument("--limit", type=int, default=300)
    sp.add_argument("--db", default="data/keys.db")
    sp.add_argument("--dry-run", action="store_true")
    sp.set_defaults(func=cmd_search_all)

    sp = sub.add_parser("validate", help="Validate pending keys.")
    sp.add_argument("--limit", type=int, default=50)
    sp.add_argument("--workers", type=int, default=4)
    sp.add_argument("--db", default="data/keys.db")
    sp.set_defaults(func=cmd_validate)

    sp = sub.add_parser("stats", help="Show database statistics.")
    sp.add_argument("--db", default="data/keys.db")
    sp.set_defaults(func=cmd_stats)

    sp = sub.add_parser("export", help="Export valid keys.")
    sp.add_argument("--provider", help="Filter by provider.")
    sp.add_argument("--out", help="Output file (default: stdout).")
    sp.add_argument("--db", default="data/keys.db")
    sp.set_defaults(func=cmd_export)

    return p


def main(argv: list[str] | None = None) -> int:
    args = build_parser().parse_args(argv)
    setup_logging(args.verbose)
    try:
        return args.func(args)
    except config.__dict__.get("RuntimeError", RuntimeError) as e:
        print(f"Error: {e}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    raise SystemExit(main())