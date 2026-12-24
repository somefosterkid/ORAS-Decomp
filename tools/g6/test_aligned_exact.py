"""g6t734: aligned.lines_distance is the exact Levenshtein distance (vs a plain DP) and fast on a big pair"""
import random
import sys
import time
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import aligned


def dp(a, b):
    prev = list(range(len(b) + 1))
    for n, x in enumerate(a, 1):
        cur = [n] + [0] * len(b)
        for k, y in enumerate(b, 1):
            cur[k] = min(prev[k] + 1, cur[k - 1] + 1, prev[k - 1] + (x != y))
        prev = cur
    return prev[-1]


def test_random():
    r = random.Random(7)
    for _ in range(400):
        a = [r.randrange(6) for _ in range(r.randrange(0, 40))]
        b = [r.randrange(6) for _ in range(r.randrange(0, 40))]
        assert aligned.lines_distance(a, b) == dp(a, b), (a, b)
        assert aligned.lines_distance(b, a) == dp(a, b)


def test_moved_block_not_overcharged():
    a = list("abcdefghij") * 3
    b = a[10:] + a[:10]
    assert aligned.lines_distance(a, b) == dp(a, b) <= 20


def test_big_fast():
    r = random.Random(1)
    a = [r.randrange(300) for _ in range(3000)]
    b = a[:1500] + [r.randrange(300) for _ in range(300)] + a[1500:]
    t = time.time()
    assert aligned.lines_distance(a, b) <= 300
    assert time.time() - t < 2


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
