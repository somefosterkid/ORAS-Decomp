#!/usr/bin/env python3
"""prewarm computes every verdict it foresees (serial or pool), and none of them counts against BESTOF_BEHAVE_MAX."""
import os
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
os.environ["BESTOF_BEHAVE_MAX"] = "2"
import behaverule as br


def main():
    seen = []
    br.have_unicorn = lambda: True
    br._missing = lambda w, t: t not in seen
    br._run = lambda a: (seen.append(a[1]), dict(where=a[0], status="equal"))[1]
    br._store = lambda w, k, r: r["status"]
    br._batch([("W", "d%d" % i) for i in range(10)], 1)
    assert len(seen) == 10 and br.STATS["computed"] == 0, (len(seen), br.STATS)
    br.on = lambda: True
    br._old_text = lambda old: "kept"
    br.verdict = lambda w, t, compute=True: "unequal" if t == "kept" else None
    br.promote = lambda *a, vfn=None, **k: vfn(a[1], a[4])
    got = []
    br._batch = lambda todo, procs: got.extend(todo)
    rows = [("W%d" % i, "differ", 5, 9, "new%d" % i) for i in range(100)]
    br.prewarm(rows, {r[0]: dict(status="differ", aligned="9") for r in rows}, lambda *a: False)
    assert len(got) == 100, len(got)
    print("ok")


main()
