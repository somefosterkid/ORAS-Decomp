#!/usr/bin/env python3
"""python3 tools/g6/test_keptconst.py: the forms of keptconst.py (no compiler, no game data)"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import keptconst as K     # noqa: E402
import srctree            # noqa: E402

squash = lambda t: " ".join(t.split())
B = "g(p);\np->a = 0;\np->b = 0;\nreturn 4;\n"
S = srctree.Src(B, [("p", "P *")])
got = {squash(b) for _, b in K.forms(S, B)}
assert any("s32 kept = 4; p->b = 0; return kept;" in b for b in got), got
assert not any("return p" in b for b in got), got
assert K.withflags("//@flags: fpreg\nx\n", "fpregO2") == "//@flags: fpregO2\nx\n"
assert K.withflags("//@flags: O2\nx\n", None) == "x\n"
assert K.flagset("x\n") is None and K.flagset("//@flags: O2\nx\n") == "O2"
assert K.nops(["push {r4, lr}", "nop"]) and not K.nops(["push {r4, lr}", "mov r0, r1"])
B = "h(p, 0, 1);\nh(p, 0, 2);\n"
got = {squash(b) for _, b in K.forms(srctree.Src(B, [("p", "P *")]), B)}
assert "s32 kept = 0; h(p, kept, 1); h(p, kept, 2);" in got, got
print("ok")
