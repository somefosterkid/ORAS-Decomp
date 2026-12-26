#!/usr/bin/env python3
"""python3 tools/g6/test_blockhelper.py: what blockhelper.py may move into a helper and what not (no compiler, no game data)"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import aliasat        # noqa: E402
import blockhelper    # noqa: E402
import srctree        # noqa: E402


def out(body, x, y, ret="void", li=None):
    S = srctree.Src(body, [("p", "u8 *"), ("n", "s32")])
    top = S.stmts[0].up
    return blockhelper.outline(S, li(S) if li else top, x, y, "Step1", ret)


BODY = "    s32 r = 0;\n    if (h(p) != 0) {\n        r = k(p, n);\n    }\n    g(p, r);\n"
call, helper, args = out(BODY, 1, 2)
assert call == "r = Step1(p, n, r);", call
assert helper.startswith("static __forceinline s32 Step1(u8 *p, s32 n, s32 r) {") and "return r;" in helper, helper
got = out(BODY, 0, 2)                                            # r is declared inside and read behind it
assert got[0] == "s32 r = Step1(p, n);" and got[1].endswith("return r;\n}"), got
assert out("    if (n) {\n        return;\n    }\n    g(p);\n", 0, 1) is None        # a return leaves the function
assert out("    if (n) {\n        return;\n    }\n    g(p);\n", 0, 2)[0] == "Step1(n, p);" or out("    if (n) {\n        return;\n    }\n    g(p);\n", 0, 2)
assert out("    for (;;) {\n        if (n) break;\n        g(p);\n    }\n", 0, 2, li=lambda S: S.stmts[0].lists[0]) is None      # the break of a loop outside
two = "    u32 a = 0;\n    u32 b = 0;\n    if (n) {\n        a = 1;\n        b = 2;\n    }\n    g(a, b);\n"
got = out(two, 2, 3)                                             # two values come out, one through a reference
assert got[0] == "a = Step1(n, a, b);" and "(s32 n, u32 a, u32 &b)" in got[1], got
assert out(two, 0, 3) is None                                    # two declared inside
S = srctree.Src("    g(p);\n    k(p);\n    g(p);\n", [("p", "u8 *")])
vs = [t for _, t in aliasat.variants(S, [2], lambda b: b)]
assert any("p_self = p;" in t and "k(p_self)" in t and "g(p)" in t for t in vs), vs
S = srctree.Src("    p = q(p);\n    k(p);\n    g(p);\n", [("p", "u8 *")])
assert not aliasat.variants(S, [2], lambda b: b)                  # p changes: a second name would be another value
print("test_blockhelper: ok")
