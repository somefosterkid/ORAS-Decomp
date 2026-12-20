"""bestof_unrev.py (g6t234): revert kept rows whose last rewrite the meaning guard now refuses.
  python3 -I tools/g6/bestof_unrev.py ORIGIN [--apply]
For every kept row of ORIGIN that is not a match, compare the draft it replaced (bestof history) with the kept one through
meaning.compare; a 'differ' verdict (e.g. '-1 < x' -> '0 <= x' with x unsigned) puts the earlier draft back (bestof.restore)."""
import sys, fcntl, collections
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent)]
import re, bestof, meaning
UNS = r"(?:u8|u16|u32|u64|uint|ushort|ubyte|unsigned(?: int| short| char)?)"

def unsigned_flip(old, new):
    """a '-1 < x' that became '0 <= x' where x is declared unsigned (the draft's meaning changes: -1 < x is true for every
    unsigned x only through the promotion, 0 <= x is a different test)"""
    for m in re.finditer(r"-1 < (\w+)", old):
        v = m.group(1)
        if ("0 <= %s" % v) in new and "-1 < %s" % v not in new and re.search(r"\b%s\s*\**\s*%s\b" % (UNS, v), new):
            return v
    return None

def main():
    origin = sys.argv[1]; apply = "--apply" in sys.argv
    bestof.DIR.mkdir(parents=True, exist_ok=True)
    with open(bestof.DIR / "best.lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        t = bestof.table(); by = {}
        for h in bestof.history():
            by.setdefault(h["where"], []).append(h)
        n = bad = lost = nohist = 0; hist = []; why = collections.Counter()
        for where, row in sorted(t.items()):
            if row["origin"] != origin or row["status"] == "match":
                continue
            chain = by.get(where, [])
            i = next((k for k in range(len(chain) - 1, -1, -1) if chain[k]["new_key"] == row["key"] and chain[k]["new_origin"] == origin), None)
            if i is None or not chain[i].get("old_key"):
                nohist += 1; continue
            old = bestof.HSRC / (chain[i]["old_key"] + ".cpp")
            if not old.exists():
                lost += 1; continue
            n += 1
            v, w = meaning.compare(old.read_text(encoding="utf-8", errors="replace"), Path(row["path"]).read_text(encoding="utf-8", errors="replace"), where)
            ov = old.read_text(encoding="utf-8", errors="replace"); nv = Path(row["path"]).read_text(encoding="utf-8", errors="replace")
            u = unsigned_flip(ov, nv)
            if v != "differ" and not u:
                continue
            bad += 1; why[str(w) if v == "differ" else "0 <= unsigned " + u] += 1
            if apply and not bestof.restore(t, where, chain[i], "unrev", hist):
                lost += 1
        if apply and hist:
            bestof._history(hist); bestof._write(t)
        print("%s: %d differ rows with history, %d refused by the meaning guard%s, %d without history, %d draft lost; %s"
              % (origin, n, bad, " (reverted)" if apply else " (dry)", nohist, lost, why.most_common(4)))
main()
