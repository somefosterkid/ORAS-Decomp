#!/usr/bin/env python3
"""python3 tools/g6/test_nearvalues.py: every family of nearvalues.py on a small body (no game data, no compiler)"""
import re
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import nearmoves as N
from srctree import Src


def run(body, kind, game=(), ours=(), at=1, pair=()):
    """the bodies the family makes when game / ours stand alone on source line AT and each (game, ours) of pair is aligned there"""
    S = Src(body, ())
    g, m, to, src = [], [], [], []
    for l in range(body.count("\n") + 1):
        for x, y in [("line%d" % l, "line%d" % l)] + (list(pair) if l == at else []):
            g.append(x)
            m.append(y)
            to.append(len(g) - 1)
            src.append(l)
        if l == at:
            for x in ours:
                m.append(x)
                to.append(-1)
                src.append(l)
            g += game
    return [re.sub(r"\s+", " ", S.edits_(mv.edits)) for mv in N.moves(S, g, m, to, src, {}) if mv.kind == kind]


class T(unittest.TestCase):
    def test_known_init(self):
        out = run("s32 k = 4;\nf(k);", "known", ["mov R, #4"], ["mov R, R"])
        self.assertEqual(out, ["s32 k = 4; f(4);"])

    def test_known_needs_proof(self):
        self.assertEqual(run("s32 k = 4;\nf(k); k = g();", "known", ["mov R, #4"], ["mov R, R"]), [])
        self.assertEqual(run("s32 k = g();\nf(k);", "known", ["mov R, #4"], ["mov R, R"]), [])

    def test_known_arm(self):
        out = run("s32 r = g();\nif (r == 0) { return r; }", "known", ["mov R, #0"], ["mov R, R"])
        self.assertTrue(any("return 0;" in x for x in out))
        self.assertEqual(run("s32 r = g();\nif (r != 0) { return r; }", "known", ["mov R, #0"], ["mov R, R"]), [])

    def test_initelse(self):
        out = run("s32 r;\nr = 0; if (a < 8) { r = d[a]; }", "initelse", ["movhs R, #0"], ["mov R, #0"])
        self.assertTrue(any(re.search(r"if \(a < 8\) \{ r = d\[a\]; \} else \{ r = 0; \}", x) for x in out), out)

    def test_initelse_keeps_value(self):
        self.assertEqual(run("s32 r;\nr = 0; if (r < h()) { r = 1; }", "initelse", ["movhs R, #0"]), [])
        self.assertEqual(run("s32 r;\nr = g(); if (a < 8) { r = 1; }", "initelse", ["movhs R, #0"]), [])

    def test_idxbase(self):
        out = run("u8 *p; s32 i;\nM2C_FIELD((p + (i * 0x14)), s32 *, 0x1B4) = 0;", "idxbase", ["add R, R, #0x13c"])
        self.assertTrue(any("p + 0x13C" in x and "0x78" in x for x in out), out)

    def test_slotorder(self):
        out = run("s32 a; s32 b;\nuse(&a, &b);", "slotorder", pair=[("add R, R, #4", "add R, R, #8")])
        self.assertEqual(out, ["s32 b; s32 a; use(&a, &b);"])
        self.assertEqual(run("s32 a; s32 b;\nuse(&a, &b);", "slotorder", pair=[("add R, R, #8", "add R, R, #8")]), [])

    def test_slotorder_leaves_values(self):
        self.assertEqual(run("s32 a = f(); s32 b;\nuse(&a, &b);", "slotorder", pair=[("add R, R, #4", "add R, R, #8")]), [])

    def test_known_not_from_itself(self):
        out = run("s32 a;\nconst int &k0 = 0; f(k0);", "known", ["mov R, R"], ["mov R, #0"])
        self.assertFalse([x for x in out if "k0 = k0" in x], out)

    def test_no_wider_slot(self):
        body = "u8 a;\na = 0; use(&a);"
        self.assertNotIn("slottype", N.WEIGHT)
        self.assertEqual(run(body, "slottype", ["str R, [R, #8]"], ["strb R, [R, #8]"]), [])


if __name__ == "__main__":
    unittest.main()
