"""scopecheck (g6t586): the staleness check for config/scope.tsv readers. scope.tsv is rebuilt by tools/g6/scope.py; a merge that
lands matches makes rows stale (the function is already in config/<ver>/matched.csv) until it is rebuilt, and every reader then
counts matched functions as open. read_scope() = the rows, with one stderr warning per process when stale.

    from scopecheck import read_scope; rows = read_scope(ROOT)        # list of dicts
    python3 -I tools/g6/scopecheck.py                                  # prints the stale count
"""
import csv
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
_WARNED = []


def stale_rows(rows, root=ROOT, ver="as-rev2"):
    """where of the scope rows the ledger already owns"""
    try:
        with open(Path(root) / "config" / ver / "matched.csv", encoding="utf-8", newline="") as f:
            have = {r["where"] for r in csv.DictReader(f)}
    except OSError:
        return []
    return sorted(w for w in rows if w in have)


def read_scope(root=ROOT, who="scope reader"):
    with open(Path(root) / "config" / "scope.tsv", encoding="utf-8", newline="") as f:
        rows = list(csv.DictReader(f, delimiter="\t"))
    st = stale_rows([r["where"] for r in rows], root)
    if st and not _WARNED:
        _WARNED.append(1)
        print("%s: WARNING scope.tsv is stale: %d rows are already matched (e.g. %s); rebuild with python3 tools/g6/scope.py"
              % (who, len(st), st[0]), file=sys.stderr)
    return rows


if __name__ == "__main__":
    r = read_scope()
    print("%d rows, %d stale" % (len(r), len(stale_rows([x["where"] for x in r]))))
