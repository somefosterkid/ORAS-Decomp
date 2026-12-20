"""g6t662: audit of kept vfpproto-family drafts for a literal passed where the previous draft passed an expression.

  python3 -I tools/g6/vfpaudit.py [--apply]     list (and with --apply restore, via bestof.restore) the rows whose kept draft
                                                of origin vfpproto* / scout_g6t456_vfp swapped a non-literal argument for a literal
"""
import fcntl
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import bestof
import farfix

LIT = re.compile(r"-?(0x[0-9A-Fa-f]+|\d+(\.\d*)?)[fFuUlL]*")
ORIGINS = ("vfpproto", "vfpproto_g6t655", "scout_g6t456_vfp", "vfpretype")


def calls(text):
    out = {}
    for m in re.finditer(r"\b((?:sub|FUN)_\w+)\s*\(", text):
        j = farfix._close(text, m.end() - 1)
        if j < 0:
            continue
        a = text[m.end():j]
        out.setdefault(m.group(1), []).append(farfix._top_split(a) if a.strip() else [])
    return out


def swaps(old, new):
    """[(callee, n, old arg, new arg)]: same call count and arity, a non-literal old argument, a literal new one"""
    co, cn = calls(old), calls(new)
    res = []
    for k, lo in co.items():
        ln = cn.get(k, [])
        if len(lo) != len(ln):
            continue
        for ao, an in zip(lo, ln):
            if len(ao) != len(an):
                continue
            for n, (x, y) in enumerate(zip(ao, an)):
                x, y = x.strip(), y.strip()
                if x != y and not LIT.fullmatch(x) and LIT.fullmatch(y):
                    res.append((k, n, x, y))
    return res


def main():
    apply = "--apply" in sys.argv
    with open(bestof.DIR / "best.lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        t = bestof.table()
        by = {}
        for h in bestof.history():
            by.setdefault(h["where"], []).append(h)
        bad, hist, words = [], [], 0
        for where, row in sorted(t.items()):
            if row["origin"] not in ORIGINS:
                continue
            chain = by.get(where, [])
            i = next((k for k in range(len(chain) - 1, -1, -1) if chain[k]["new_key"] == row["key"]), None)
            if i is None:
                print("nohist", where); continue
            h = bestof.HSRC / (chain[i]["old_key"] + ".cpp") if chain[i].get("old_key") else None
            if not h or not h.exists():
                print("nodraft", where); continue
            sw = swaps(h.read_text(encoding="utf-8"), Path(row["path"]).read_text(encoding="utf-8"))
            if sw:
                d = int(row["diffs"] or 0) - int(chain[i].get("old_diffs") or 0)
                words += d
                bad.append(where)
                print("SWAP", where, row["origin"], "diffs %s -> %s" % (chain[i].get("old_diffs"), row["diffs"]), sw[:2])
                if apply:
                    bestof.restore(t, where, chain[i], "vfpaudit", hist)
        print("rows %d, words restored (diffs delta) %d" % (len(bad), -words))
        if hist and apply:
            bestof._history(hist)
            bestof._write(t)


main()
