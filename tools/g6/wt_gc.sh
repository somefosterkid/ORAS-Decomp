#!/bin/bash
# tools/g6/wt_gc.sh [--apply]: drop merged idle worktrees, archive top-level scratch (see wt_gc.py)
exec python3 -I "${BASH_SOURCE%/*}/wt_gc.py" "$@"
