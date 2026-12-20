"""strictkeep (g6t785): take back the keeps of given origins that left a row FARTHER on the aligned distance.

bestof's keep rule C has a words branch (words closer, aligned up to SLACK farther). For tools that only rename
registers or reorder instructions such a keep is a positional accident, not a fix (argorder: 33 of the first 99 keeps
were 1 word closer for 2-4 aligned farther), and aligned is the primary metric. This walks best_history: a row whose
kept draft is of one of ORIGINS (kept at/after SINCE) and whose aligned is higher than that of the draft those origins
first replaced goes back to that draft (bestof.restore, history tag 'strict'), with its old aligned filled in again.
Rows that got closer or stayed equal on aligned are left alone. Only ever restores drafts of the named origins.

  python3 -I tools/g6/strictkeep.py ORIGIN[,ORIGIN..] --since 2026-12-18T11:00 [--dry]
API: pick(chain, row, origins, since) -> history row to restore (its old_* fields) or None
"""
import argparse
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))


def _int(v):
    try:
        return int(v)
    except (TypeError, ValueError):
        return None


def pick(chain, row, origins, since=""):
    """chain: the history rows of one where, oldest first; row: its best.tsv row. The history row whose old draft the
    row goes back to, or None when the row is not ours, is older than SINCE, or is not farther on aligned."""
    if row.get("origin") not in origins:
        return None
    i = next((k for k in range(len(chain) - 1, -1, -1)
              if chain[k].get("new_key") == row.get("key") and chain[k].get("new_origin") == row.get("origin")), None)
    if i is None or chain[i].get("time", "") < since:
        return None
    j = i
    while chain[j].get("old_origin") in origins:        # an earlier keep of the same tools: walk to what they first replaced
        k = next((k for k in range(j - 1, -1, -1) if chain[k].get("new_key") == chain[j].get("old_key")), None)
        if k is None or chain[k].get("time", "") < since:
            break
        j = k
    a_old, a_new = _int(chain[j].get("old_aligned")), _int(chain[i].get("new_aligned"))
    if a_old is None or a_new is None or a_new <= a_old or not chain[j].get("old_key"):
        return None
    return chain[j]


def run(origins, since, dry=False):
    import fcntl
    import bestof
    out = []
    bestof.DIR.mkdir(parents=True, exist_ok=True)
    with open(bestof.DIR / "best.lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        t = bestof.table()
        by = {}
        for h in bestof.history():
            by.setdefault(h["where"], []).append(h)
        hist, lost = [], 0
        for where, row in sorted(t.items()):
            prev = pick(by.get(where, []), row, origins, since)
            if not prev:
                continue
            was = (where, row["origin"], row["diffs"], prev["old_diffs"], row.get("aligned", ""), prev["old_aligned"])
            if dry:
                out.append(was)
            elif bestof.restore(t, where, prev, "strict", hist):
                t[where]["aligned"] = prev["old_aligned"]
                hist[-1]["old_aligned"], hist[-1]["new_aligned"] = was[4], prev["old_aligned"]
                out.append(was)
            else:
                lost += 1
        if hist:
            bestof._history(hist)
            bestof._write(t)
    return out, lost


def _test():
    H = [dict(time="T1", where="w", old_origin="m2c", old_key="k0", old_diffs="10", old_aligned="4",
              new_origin="argorder", new_key="k1", new_diffs="9", new_aligned="6"),
         dict(time="T2", where="w", old_origin="argorder", old_key="k1", old_diffs="9", old_aligned="6",
              new_origin="schedstep", new_key="k2", new_diffs="8", new_aligned="7")]
    O = {"argorder", "schedstep"}
    # farther on aligned through two keeps of ours: back to the m2c draft
    assert pick(H, dict(origin="schedstep", key="k2"), O) is H[0]
    # only the last keep is ours to judge when the first origin is not named: 6 -> 7 is farther, back to k1
    assert pick(H, dict(origin="schedstep", key="k2"), {"schedstep"}) is H[1]
    # refused: closer or equal on aligned, another origin's row, a keep before SINCE, a kept key the history lacks
    G = [dict(H[0], new_aligned="4"), dict(H[1], old_aligned="4", new_aligned="3")]
    assert pick(G, dict(origin="schedstep", key="k2"), O) is None
    assert pick([dict(H[0], new_aligned="4")], dict(origin="argorder", key="k1"), O) is None
    assert pick(H, dict(origin="m2c", key="k2"), O) is None
    assert pick(H, dict(origin="schedstep", key="k2"), O, since="T3") is None
    assert pick(H, dict(origin="schedstep", key="k9"), O) is None
    # an unknown aligned is never a reason to restore
    assert pick([dict(H[0], old_aligned="")], dict(origin="argorder", key="k1"), O) is None
    # SINCE between the two keeps: the walk stops at the later one
    assert pick(H, dict(origin="schedstep", key="k2"), O, since="T2") is H[1]
    print("strictkeep: tests ok")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("origins")
    ap.add_argument("--since", default="")
    ap.add_argument("--dry", action="store_true")
    a = ap.parse_args()
    if a.origins == "test":
        return _test()
    if not a.since:
        raise SystemExit("strictkeep: give --since ISO (the start of your run): it never walks a whole origin's past")
    out, lost = run(set(a.origins.split(",")), a.since, a.dry)
    dw = sum(int(x[3]) - int(x[2]) for x in out)
    da = sum(int(x[4] or 0) - int(x[5]) for x in out)
    for x in out:
        print("%s\t%s\twords %s -> %s\taligned %s -> %s" % x)
    print("strictkeep %s: %d rows %s (words +%d back, aligned %d closer again), %d drafts lost" % (
        a.origins, len(out), "would go back" if a.dry else "restored", dw, da, lost))


if __name__ == "__main__":
    main()
