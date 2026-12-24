#!/usr/bin/env python3
"""g6t1139: homes_late() looks past register setup scheduled between the push and the vpush."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import m2c_draft as m

L = ["\tmov r2, #2", "\tmov r4, r0", "\tldr r3, =0x1DE", "\tvpush {d8, d9}", "\tsub sp, sp, #0x84", "\tldr r1, [r0, #4]"]
extra, used, n, between = m.homes_late(L, 0)
assert extra == L[3:5] and between == L[:3] and used == 5 and n == 16 + 0x84
# a branch, a call or an sp access before the vpush: left alone
assert m.homes_late(["\tbl foo", "\tvpush {d8}"], 0) is None
assert m.homes_late(["\tstr r0, [sp]", "\tvpush {d8}"], 0) is None
assert m.homes_late(["\tldr r1, [r0]", "\tcmp r1, #0"], 0) is None
print("ok")
# m2c names a home slot above the frame it knows 'unkspNN' (assigned, never declared)
assert m.home_params("    unkspB8 = arg1;\n    f(unkspB8);\n", 0xB4) == "\n    f(arg1);\n"
assert m.home_params("    s32 spB8;\n    spB8 = arg1;\n    f(spB8);\n", 0xB4) == "\n    f(arg1);\n"
print("ok2")
