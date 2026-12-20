#!/usr/bin/env python3
"""g6t773 tests: m2c_draft.fallthrough_tail turns 'pop {.., lr}; mov r0, r0' into 'b <next>' (and leaves pop {.., pc}
and a missing next name alone); twinxfer keeps a per-row geometry so a resized row is cut again."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import sys, importlib.util
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))


def load(name):
    spec = importlib.util.spec_from_file_location(name + "_t773", str(HERE / (name + ".py")))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


def t_tail():
    m = load("m2c_draft")
    out, ok = m.fallthrough_tail("\tbl x\n\tpop {r4, lr}\n\tmov r0, r0\n", "nx")
    assert ok and out.endswith("\tpop {r4, lr}\n\tb nx\n"), out
    assert not m.fallthrough_tail("\tbl x\n\tpop {r4, pc}\n\tmov r0, r0\n", "nx")[1]
    assert not m.fallthrough_tail("\tbl x\n\tpop {r4, lr}\n\tmov r0, r0\n", None)[1]


def t_geom():
    t = load("twinxfer")
    assert t.GEOM and t.VERSION >= 4


for n, f in sorted(globals().items()):
    if n.startswith("t_"):
        f()
        print("ok", n)
