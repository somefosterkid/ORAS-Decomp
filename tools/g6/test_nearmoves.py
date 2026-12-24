#!/usr/bin/env python3
"""python3 tools/g6/test_nearmoves.py: every family of nearmoves.py on a small body (no game data, no compiler)"""
import re
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import nearmoves as N
import setflow
from srctree import Src


def run(body, kind, game=(), ours=(), at=1, params=(), protos=None, both=None):
    """the bodies the family makes when the instructions game / ours stand alone on source line AT"""
    S = Src(body, params)
    g, m, to, src = [], [], [], []
    for l in range(body.count("\n") + 1):
        g.append("line%d" % l)
        m.append("line%d" % l)
        to.append(len(g) - 1)
        src.append(l)
        for x in (both or {}).get(l, ()):
            g.append(x)
            m.append(x)
            to.append(len(g) - 1)
            src.append(l)
        if l == at:
            for x in ours:
                m.append(x)
                to.append(-1)
                src.append(l)
            g += game
    return [re.sub(r"\s+", " ", S.edits_(mv.edits)) for mv in N.moves(S, g, m, to, src, protos) if mv.kind == kind]


class Test(unittest.TestCase):
    def has(self, want, got):
        self.assertTrue(any(want in x for x in got), "%r not in %r" % (want, got))

    def test_ltype(self):
        b = "s32 v = f(a);\ng(v);\nh(p);"
        self.has("u8 v = f(a);", run(b, "ltype", ["uxtb R, R"]))
        self.has("s16 v = f(a);", run(b, "ltype", ["sxth R, R"]))
        self.assertEqual([], run(b, "ltype", ["add R, R, R"]))
        self.has("s32 v = f(a);", run(b.replace("s32", "u8"), "ltype", [], ["uxtb R, R"]))
        self.has("u32 v = f(a);", run("s32 v = f(a);\nif (v < x) g();", "ltype", ["blo #L"], ["blt #L"]))
        self.assertEqual([], run("u8 *v = f(a);\ng(v);", "ltype", ["uxtb R, R"]))

    def test_cast(self):
        p = [("n", "s32"), ("p", "u8 *")]
        self.has("g((u8)n, p);", run("x();\ng(n, p);", "cast", ["and R, R, #0xff"], params=p))
        self.assertFalse(any("(u8)p" in x for x in run("x();\ng(n, p);", "cast", ["and R, R, #0xff"], params=p)))
        self.assertEqual([], run("x();\ng(k(), p);", "cast", ["and R, R, #0xff"], params=p))        # type of k() unknown
        self.has("g((s16)k(), p);", run("x();\ng(k(), p);", "cast", ["sxth R, R"], params=p, protos={"k": "s32"}))
        self.has("g(n, p);", run("x();\ng((u8)n, p);", "cast", [], ["and R, R, #0xff"], params=p))
        self.has("g(n , p);", [x.replace("n,", "n ,") for x in run("x();\ng(n & 0xFF, p);", "cast", [], ["and R, R, #0xff"], params=p)])

    def test_cmpform(self):
        p = [("n", "s32"), ("u", "u32"), ("f", "f32"), ("p", "u8 *"), ("e", "u8 *")]
        self.has("if (n <= 3) g();", run("x();\nif (n < 4) g();", "cmpform", ["bgt #L"], ["bge #L"], params=p))
        self.has("if (u > 0) g();", run("x();\nif (u != 0) g();", "cmpform", ["bls #L"], ["beq #L"], params=p))
        self.assertEqual([], run("x();\nif (n != 0) g();", "cmpform", ["ble #L"], ["beq #L"], params=p))    # signed: another meaning
        self.has("if ((s32)(u) < n) g();", [x.replace("(s32)(n)", "n") for x in run("x();\nif (u < n) g();", "cmpform", ["bge #L"], ["bhs #L"], params=p)])
        self.has("(!(f >= 1.0f))", run("x();\nif (f < 1.0f) g();", "cmpform", ["bhi #L"], ["bge #L"], params=p))
        self.assertEqual([], run("x();\nif (p < e) g();", "cmpform", ["bge #L"], ["bhs #L"], params=p))
        self.assertEqual([], run("x();\ny = static_cast<s32>(n);", "cmpform", ["bge #L"], ["bhs #L"], params=p))

    def test_copyvar(self):
        got = run("x();\ng(n);\nh(n);", "vcopy", ["mov R, R"], params=[("n", "s32")])
        self.has("s32 n_in = n; g(n_in); h(n_in);", got)
        self.has("s32 n_in = n; g(n_in); h(n);", got)
        self.assertEqual([], run("x();\ng(n);\nn = 3;", "vcopy", ["add R, R, R"], params=[("n", "s32")]))
        self.assertFalse(any("n_in = 3" in x for x in run("x();\ng(n);\nh(n);\nn = 3;", "vcopy", ["mov R, R"], params=[("n", "s32")])))
        self.has("u8 * p_in = p; return g(p_in);", run("x();\nreturn g(p);", "pcopy", ["mov R, R"], params=[("p", "u8 *")]))
        for b in ("s32 n_in = n;\ng(n_in);", "s32 k = n;\ng(k);"):                                    # no copy of a copy
            self.assertFalse(any("n_in_in" in x or "k_in" in x for x in run(b, "vcopy", ["mov R, R"], params=[("n", "s32")])))

    def test_selinit(self):
        got = run("s32 v;\nv = 0;\nif (c == 0) {\nv = 4;\n}\ng(v);", "selinit")
        self.has("v = (c == 0) ? 4 : 0; g(v);", got)
        self.has("v = (c != 0) ? 0 : 4; g(v);", got)
        self.assertEqual([], run("s32 v;\nv = f();\nif (c == 0) {\nv = 4;\n}", "selinit"))
        self.assertEqual([], run("s32 v;\nv = 1;\nif (v == c) {\nv = 4;\n}", "selinit"))

    def test_addr(self):
        p = [("a", "u8 *")]
        b = "x();\nM2C_FIELD(a, s32 *, 0x14) = 1;\nM2C_FIELD(a, s32 *, 0x4) = 1;\ng(a + 0x18);"
        self.has("u8 *a_10 = a + 0x10; M2C_FIELD(a_10, s32 *, 0x4) = 1; M2C_FIELD(a, s32 *, 0x4) = 1; g(a_10 + 0x8);",
                 run(b, "addrloc", ["add R, R, #0x10"], params=p))
        self.assertEqual([], run(b, "addrloc", ["add R, R, #0x10"], params=[("a", "s32 *")]))


class Unset(unittest.TestCase):
    """g6t2537: no copy where a path jumps over it, no type that drops an extension both sides have"""
    P = (("p", "u8 *"), ("c", "s32"))

    def test_label_between(self):
        for body in ("    if (c) goto L;\n    f(M2C_FIELD(p, s32 *, 0x54));\n    L:\n    g(M2C_FIELD(p, s32 *, 0x58));",
                     "    switch (c) {\n    case 0:\n    f(M2C_FIELD(p, s32 *, 0x54));\n    case 1:\n    g(M2C_FIELD(p, s32 *, 0x58));\n    }"):
            for at in range(1, 4):
                for t in run("    u8 *q;\n    q = p;\n".replace("p", "p") + body.replace("(p,", "(q,"), "addrloc", ["add R, R, #0x54"], at=at + 1, params=self.P):
                    S = Src(t, self.P)
                    self.assertEqual([v for v in setflow.unset(S) if v.startswith("q_")], [], t)

    def test_loop_that_moves_p(self):
        body = "    u8 *q;\n    q = p;\n    f(M2C_FIELD(q, s32 *, 0x54));\n    while (c) {\n    g(M2C_FIELD(q, s32 *, 0x58));\n    q += 4;\n    }"
        got = run(body, "addrloc", ["add R, R, #0x54"], at=2, params=self.P)
        self.assertTrue(got)
        self.assertTrue(all("M2C_FIELD(q, s32 *, 0x58)" in t for t in got), got)

    def test_ltype_keeps_the_games_extension(self):
        body = "    u8 v = f();\n    g(v);\n    h(v);"
        free = run(body, "ltype", [], ["uxtb R, R"], at=1)
        self.assertTrue(any("s32 v" in t for t in free))
        self.assertEqual(run(body, "ltype", [], ["uxtb R, R"], at=1, both={2: ["uxtb R, R"]}), [])


if __name__ == "__main__":
    unittest.main()
