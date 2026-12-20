"""g6t966: put back the draft a stackagg row replaced where its Unk_Rec record spans another declared stack local (a wrong
layout may not stay in a header), walking past earlier stackagg rows. Rows whose fold (recfold.py) is kept are not touched
(run recfold.py draft + stackagg.py --land first). usage: python3 -I tools/g6/recfix2.py [--dry]"""
import fcntl
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import bestof
import recfold


def pick(chain, key):
    """index of the history row that installed KEY, then back past rows of the same origin: the first draft not made by
    stackagg. None without history"""
    i = next((k for k in range(len(chain) - 1, -1, -1) if chain[k]["new_key"] == key), None)
    while i is not None and chain[i].get("old_origin") == "stackagg":
        j = next((k for k in range(i - 1, -1, -1) if chain[k]["new_key"] == chain[i]["old_key"]), None)
        if j is None:
            break
        i = j
    return i


def main():
    dry = "--dry" in sys.argv
    bestof.DIR.mkdir(parents=True, exist_ok=True)
    with open(bestof.DIR / "best.lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        t = bestof.table()
        by = {}
        for h in bestof.history():
            by.setdefault(h["where"], []).append(h)
        hist, n, lost, nohist, ga, gw = [], 0, 0, 0, 0, 0
        for w, row in sorted(t.items()):
            if row["origin"] != "stackagg":
                continue
            try:
                text = open(row["path"]).read()
            except OSError:
                continue
            if not recfold.records(text):
                continue
            ch = by.get(w, [])
            i = pick(ch, row["key"])
            if i is None:
                nohist += 1
                continue
            p = ch[i]
            print("%s\taligned %s -> %s\twords %s -> %s\tback to %s" % (w, row["aligned"], p.get("old_aligned"), row["diffs"], p["old_diffs"], p["old_origin"]))
            if dry:
                n += 1
                continue
            if bestof.restore(t, w, p, "recfix2", hist):
                n += 1
            else:
                lost += 1
        if hist:
            bestof._history(hist)
            bestof._write(t)
        print("recfix2: %d restored, %d without history, %d draft lost" % (n, nohist, lost), file=sys.stderr)


if __name__ == "__main__":
    main()
