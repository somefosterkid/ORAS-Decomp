#!/usr/bin/env python3
"""python3 tools/g6/test_flowforms.py: the repeated test and the whole case body as forms of gotofree.py (no compiler)"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import flowast as F  # noqa: E402
import flowforms as X  # noqa: E402
import gotofree as G  # noqa: E402

for t, ok in (("*(char *)(p + 9)", 1), ("M2C_FIELD(a, u8 *, 0x74B)", 1), ("a[3].b", 1), ("(u32)(a - b)", 1), ("f(x)", 0), ("(*(code *)x)(y)", 0),
              ("M2C_FIELD(M2C_FIELD(a, u8 **, 0), s32 (**)(u8 *), 0x18)(a)", 0), ("x++", 0), ("M2C_FIELD(g(a), u8 *, 1)", 0)):
    assert X.quiet((t, "==", 0)) == bool(ok), t
T = "void f(u8 *p) {\n    if (p != 0) {\n        a();\n        if (%s) {\n            goto L;\n        }\n    }\n    b();\nL:;\n    c();\n}\n"
parts = G.forms(T % "p != 0")
st = X.sites(X.split(parts[0], parts[1]), parts[1])
assert len(st) == 1, st
m = G.make(parts, {("thread", *st[0]): True}, True)
assert m and m[2] == 0 and "if (p != 0) { a(); } if (p == 0) { b(); } c();" in " ".join(m[1].split()), m and m[1]
# another test, or one that calls: no such form
for c in ("q != 0", "g(p) != 0"):
    parts = G.forms(T % c)
    assert X.sites(X.split(parts[0], parts[1]), parts[1]) == [], c
# the proof sees a changed program: the second test the wrong way round, and a statement between the tests
p = G.forms(T % "p != 0")
good = "if (p != 0) {\n a();\n}\nif (p == 0) {\n b();\n}\nc();\n"
assert X.same(p[2], F.parse(good), p[1]) is None
assert X.same(p[2], F.parse(good.replace("p == 0", "p != 0")), p[1])
assert X.same(p[2], F.parse(good.replace("}\nif", "}\np = g();\nif")), p[1])
# a case body of more than eight statements in every case that ends in it
S = "void f(int k) {\n    switch (k) {\n    case 0:\n        a();\n        goto L;\n    case 1:\n        b();\nL:;\n%s        return;\n    }\n    z();\n}\n" % "".join("        s%d();\n" % n for n in range(12))
p = G.forms(S)
import reflow as R  # noqa: E402
m = G.make(p, {}, True)
big = [o for o in R.options(m[0], m[3], m[4])["copy"] if "big" in o.values()] or [{k: v for k, v in m[0].items() if v == "big"}]
assert big[0] and G.make(p, {**m[0], **big[0]})[1].count("s11();") == 2
print("test_flowforms: ok")
