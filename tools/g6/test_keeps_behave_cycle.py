#!/usr/bin/env python3
"""keep rule C + rule A (block and promote) over 455 states (verdict x aligned x words): no replacement takes a worse behaviour class (equal, weak, rest),
every replacement (promote with its slack too) falls in (class, aligned, verdict, words), so there is no cycle. Argument: another behaverule.py to test."""
import importlib.util
import itertools
import os
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
os.environ.pop("BESTOF_RULE", None)
import bestof
import behaverule as B

if sys.argv[1:]:
    sp = importlib.util.spec_from_file_location("behaverule_other", sys.argv[1])
    B = importlib.util.module_from_spec(sp)
    sp.loader.exec_module(B)

VERDICTS = ("equal", "weak", "partial", "unequal", None)    # None: no verdict, counts as unequal
ALIGNED = (0, 1, 2, 5, 6, 7, 12)
WORDS = tuple(range(1, 14))


def main():
    B.on = lambda: True
    B.log = lambda *a: None
    B.crashed = lambda w, t: None
    B.lookup = lambda w, t: None
    B._old_text = lambda old: old["text"]
    states = list(itertools.product(VERDICTS, ALIGNED, WORDS))
    assert len(states) == 455
    texts = {str(i): s for i, s in enumerate(states)}
    vfn = lambda w, t, compute=True: texts[t][0]
    order = lambda s: B.ORDER["unequal" if s[0] is None else s[0]]
    rank = lambda s: (min(order(s), 2), s[1], order(s), s[2])    # g6t1598
    edges, worse, risen = [[] for _ in states], 0, 0
    for i, (v0, a0, w0) in enumerate(states):
        old = dict(status="differ", diffs=str(w0), aligned=str(a0), origin="x", size="1000", text=str(i))
        for j, (v1, a1, w1) in enumerate(states):
            if i == j:
                continue
            new = str(j)
            ok = bestof.keeps(old, "y", "differ", w1, a1) and not B.block(old, "W", "differ", a1, new, ov=v0, vfn=vfn)
            ok = ok or bool(B.promote(old, "W", "differ", a1, new, ov=v0, vfn=vfn, diffs=w1))
            if ok:
                edges[i].append(j)
                worse += rank(states[j])[0] > rank(states[i])[0]
                risen += not rank(states[j]) < rank(states[i])
    color, cycle = [0] * len(states), False
    sys.setrecursionlimit(5000)

    def walk(i):
        nonlocal cycle
        color[i] = 1
        for j in edges[i]:
            if color[j] == 1:
                cycle = True
            elif not color[j] and not cycle:
                walk(j)
        color[i] = 2

    for i in range(len(states)):
        if not color[i] and not cycle:
            walk(i)
    print("states %d edges %d worse-class %d not-falling %d cycle %s" % (len(states), sum(map(len, edges)), worse, risen, cycle))
    assert not worse and not risen and not cycle
    print("ok")


main()
