#!/usr/bin/env python3
"""copyjoin, g6t8285: its passes() goes to the move search at once (the shared passes used up the patience before it)"""
import sys
from pathlib import Path
from types import SimpleNamespace as NS

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import copyjoin as C


def main():
    seen = []
    row = C.Row.__new__(C.Row)
    st = NS(D=3, text="")
    row.a, row.t0, row.params, row.idle = NS(cpu=60), 0, [], 99
    row.fn = NS(body=["    a = b;"], header=lambda: "void f()")
    row.cpu, row.units, row.unit = lambda: 0, lambda s: [None], lambda text, n: None
    row.judge = lambda bodies: [NS(D=3)]
    row.search = lambda now, path: seen.append(row.idle) or now
    for name in ("resrefs", "widths", "listends", "callees", "lands"):
        setattr(row, name, lambda *x: (_ for _ in ()).throw(AssertionError("shared pass ran")))
    row.passes(st, [])
    assert seen == [0], seen
    print("test_copyjoin_g6t8285: ok")


if __name__ == "__main__":
    main()
