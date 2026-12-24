#!/usr/bin/env python3
"""keep rule C: aligned strictly closer is enough, words decide only at equal aligned; keeps() is a strict order."""
import itertools
import os
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
os.environ.pop("BESTOF_RULE", None)
import bestof


def row(w, a, origin="x"):
    return dict(status="differ", diffs=str(w), aligned=str(a), origin=origin, size="1000")


def main():
    k = lambda o, w, a: bestof.keeps(o, "y", "differ", w, a, "either")
    assert k(row(10, 20), 100, 19), "1 aligned closer keeps whatever the words did"
    assert not k(row(100, 20), 1, 21), "words never trade aligned away"
    assert k(row(10, 20), 9, 20), "equal aligned: fewer words keep"
    assert not k(row(10, 20), 11, 20), "equal aligned: more words refused"
    pts = list(itertools.product(range(0, 12), range(0, 12)))
    for (w0, a0), (w1, a1) in itertools.product(pts, pts):
        if k(row(w0, a0), w1, a1):
            assert (a1, w1) < (a0, w0), ((w0, a0), (w1, a1))
        else:
            assert not (a1, w1) < (a0, w0), ((w0, a0), (w1, a1))
    print("ok")


main()
