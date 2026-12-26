#!/usr/bin/env python3
"""fixpairs.py: a reduced text stays on its row when the pool answers out of order; raw forms off the changed lines are told apart."""
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import fixpairs as F  # noqa: E402
import poolsize  # noqa: E402


def test_rows():
    real, one = poolsize.imap, F.reduce
    poolsize.imap = lambda fn, items, n, tasks=0, **k: (fn(x) for x in reversed(list(items)))
    F.reduce = lambda p: "text of " + p["where"]
    try:
        rows = [dict(id=str(i), where="row%d" % i) for i in range(5)]
        F.reduced(rows, 2)
    finally:
        poolsize.imap, F.reduce = real, one
    assert [p["text"] for p in rows] == ["text of row%d" % i for i in range(5)], rows


def test_changed_lines():
    plus = F.pretty("x = self->Get(); y = x;")
    assert F.on_changed("    x = self->Get();  // note", plus)
    assert not F.on_changed("    *(int *)(p + 4) = 0;", plus)


def test_unhoisted():
    assert F.unhoisted("-u8 * p = a1;\n+u8 * p;\n+p = a1;") == ""
    got = F.unhoisted("-u8 * p = a1;\n+u8 * p;\n+p = a1;\n-f(p, 1);\n+f(p);")
    assert got == " p = a1;\n-f(p, 1);\n+f(p);", got


if __name__ == "__main__":
    test_rows()
    test_changed_lines()
    test_unhoisted()
    print("test_g6t7527: ok")
