#!/bin/bash
# tools/g6/merge.sh [--dry-run] BRANCH...: merge branches onto oras in the main repo; full gate; KEEP/DROP per branch.
# Coalescing queue (tools/g6/mergeq.py): concurrent callers are batched, one gate per batch, bisect on failure.
# --dry-run / G6_NO_BATCH=1: the old one-at-a-time script (tools/g6/merge_serial.sh). NEVER pushes. exit 0 when all kept.
M=${G6_REPO:-${G6_ROOT:-}/oras}/tools/g6/mergeq.py; [ -f "$M" ] || M=${0%/*}/mergeq.py
exec python3 "$M" "$@"
