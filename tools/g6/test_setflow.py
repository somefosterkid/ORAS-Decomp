#!/usr/bin/env python3
"""python3 tools/g6/test_setflow.py: unset locals per kind of path, lost extensions (no game data, no compiler)"""
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import setflow as F
from srctree import Src

P = (("v", "s32"), ("n", "s32"))


def bad(body):
    return sorted(F.unset(Src(body, P)))


class Paths(unittest.TestCase):
    def check(self, *cases):
        for body, want in cases:
            self.assertEqual(bad(body), want, body)

    def test_goto(self):
        self.check(("if (n) goto L; s32 c = v; f(c); L: g(c);", ["c"]),
                   ("s32 c = v; if (n) goto L; f(c); L: g(c);", []),
                   ("if (n) goto L; s32 c = v; f(c); return; L: g(v);", []),
                   ("goto M; L: g(c); return; M: s32 c = v; goto L;", []),
                   ("if (n) goto L; s32 c = v; f(c); L: c = 1; g(c);", []),
                   ("s32 a = 0; goto M; L: s32 c = v; M: if (a) g(c); if (n) goto L;", ["c"]))

    def test_dead_label(self):
        # the label is jumped to, but every path from it returns before the use (4 rows of the g6t2530 report)
        self.check(("if (n) goto L; s32 c = v; goto M; L: return; M: g(c);", []))

    def test_switch(self):
        self.check(("switch (n) { case 0: s32 c = v; f(c); break; case 1: g(c); }", ["c"]),
                   ("switch (n) { case 0: s32 c = v; f(c); break; case 1: g(v); }", []),
                   ("s32 c; switch (n) { case 0: c = 1; break; case 1: c = 2; } g(c);", ["c"]),
                   ("s32 c; switch (n) { case 0: c = 1; break; default: c = 2; } g(c);", []),
                   ("s32 c = v; switch (n) { case 0: f(c); case 1: g(c); }", []))

    def test_arms(self):
        self.check(("s32 c; if (n) c = 1; g(c);", ["c"]), ("s32 c; if (n) { c = 1; } else { c = 2; } g(c);", []),
                   ("s32 c; if (n) { c = 1; } else { return; } g(c);", []), ("s32 c; if ((c = f()) != 0) g(c);", []))

    def test_loops(self):
        self.check(("s32 c; while (n) { c = f(); n--; } g(c);", ["c"]), ("s32 c; do { c = f(); } while (c); g(c);", []),
                   ("s32 c; for (;;) { c = f(); if (c) break; } g(c);", []), ("s32 c; for (;;) { if (n) break; c = f(); } g(c);", ["c"]),
                   ("s32 i; for (i = 0; i < n; i++) { f(i); } g(i);", []),
                   ("while (n) { s32 c; if (v) c = 1; f(c); }", ["c"]), ("while (n) { if (v) continue; s32 c = v; f(c); }", []))

    def test_left_out(self):
        self.check(("s32 a[4]; f(a[0]);", []), ("s32 c; f(&c); g(c);", []), ("Vec3 c; c.x = 1; f(c);", []), ("s32 c; f(sizeof(c));", []))


F0 = "void g(s32 n, s32 v)\n{\n%s\n}\n"
text = lambda b, before="": sorted((v, c) for (h, v), c in F.survey(before + F0 % b)[0].items() if h.startswith("void g("))


class RealRows(unittest.TestCase):
    """g6t2561: the false alarms of the review g6t2554, each cut from the row named; and next to it the hole that must stay"""

    def check(self, *cases):
        for body, before, want in cases:
            self.assertEqual(text(body, before), want, body)

    def test_cast_address(self):            # DllField:0x0000DE40
        self.check(("s32 rec; f((u8 *)&rec); h(rec);", "", []), ("s32 rec; h((n) & rec);", "", [("rec", "never")]))

    def test_typeof_va(self):               # 0x001E6F2C
        self.check(("s32 r; __typeof__(r) q = n; r = q; f(r);", "", []), ("va_list a; va_start(a, n); f(a);", "", []),
                   ("va_list a; f(a);", "", [("a", "never")]))        # DllBattle:0x0006B6FC

    def test_reference(self):               # 0x003BE950, DllField:0x000B90C0, 0x00462F5C; hole: 0x00316D54
        ref = "static inline void sincos(f32 &s, s32 k)\n{\n    s = k;\n}\n"
        self.check(("f32 s; sincos(s, n); f(s);", ref, []), ("f32 s; f(s); sincos(s, n);", ref, [("s", "every")]), ("s32 s; s32 &r = s; r = 1; f(s);", "", []),
                   ("s32 s; k(1, n & s);", "void q(s32 n);\n", [("s", "never")]), ("s32 s; s32 *c = &M2C_FIELD(s, s32 *, 0); s = n; M2C_FIELD(&n, s32 *, 0) = s;", "", [("s", "every")]))

    def test_callee_sets_first(self):       # 0x0018B934 TwinHeld; two overloads: DllUSGymElec:0x00000678
        own = "static inline void TwinHeld(u8 *a, u32 r, int k)\n{\n    if ((r = a[0], (r != k))) f(r);\n}\n"
        over = "static inline void TwinHeld(u8 *a, u32 r, u16 k)\n{\n    TwinHeld(a, r, (int)k);\n}\n"
        reads = own.replace("(r = a[0], (r != k))", "r != k")
        self.check(("u32 r; TwinHeld(p, r, 0);", own, []), ("u32 r; TwinHeld(p, r, 0);", own + over, []), ("u32 r; TwinHeld(p, r, 0);", reads, [("r", "never")]),
                   ("u32 r; TwinHeld(p, r, 0); f(r);", own, [("r", "never")]))

    def test_every_declaration(self):       # DllBattle:0x0009EBF4, DllTitle:0x00019A7C, DllKawaigari:0x000061E8; holes: DllBattle:0x000A0784, 0x003453C4
        self.check(("{ s32 i; i = 1; f(i); } { s32 i; i = 2; f(i); }", "", []), ("if (n) { A::B **q; q = v; f(q); } A **q = n; f(q);", "", []),
                   ("if (n) { s32 *v = n; f(v); } f(v);", "", []), ("{ s32 i = 1; f(i); } s32 i; f(i);", "", [("i", "never")]),
                   ("s32 r = n; { s32 r = r; f(r); }", "", [("r", "every")]), ("s32 r = n; { s32 *r = &(*r); f(r); }", "", [("r", "every")]))

    def test_closing_line(self):            # DllSparringMenu:0x000029C8 ends in " }}"
        self.assertEqual(F.survey("void g(s32 n)\n{\n    { int k = 1; f(k);\n }}\n"), ({}, []))
        self.assertEqual(len(F.survey("void g(s32 n)\n{\n    f((n);\n}\n")[1]), 1)

    def test_hidden(self):                  # planted by the review
        self.check(("s32 c; &c; f(c);", "", [("c", "never")]), ("s32 c[1]; f(c[0]);", "", [("c", "never")]), ("s32 c; if (0 && (c = 0)) {} f(c);", "", [("c", "never")]),
                   ("s32 c; { s32 c = 0; } f(c);", "", [("c", "never")]))

    def test_filled(self):
        old = F0 % "s32 c; f(c); if (n) h();"
        fill = lambda b, o=old: F.filled(o, F0 % b, ["c"])
        self.assertEqual(fill("s32 c = 0; f(c); if (n) h();"), ("const", [0]))
        self.assertEqual(fill("s32 d = (s32) -1; f(d); if (n) h();"), ("const", [-1]))
        self.assertEqual(fill("s32 c; k(&c); f(c); if (n) h();"), ("off", "c"))
        self.assertIsNone(fill("s32 c = n; f(c); if (n) h();"))
        self.assertIsNone(fill("s32 c = 5; if (n) goto L; L: f(c);", F0 % "if (n) goto L; s32 c = 5; L: f(c);"))     # the declaration moved up


class Extensions(unittest.TestCase):
    G = ["ldr R, [R]", "uxtb R, R", "bl f", "sxth R, R"]

    def lost(self, old, new):
        at = lambda m: F.places(self.G, m, [self.G.index(x) if x in self.G else -1 for x in m])
        return F.lost(self.G, at(new), at(old))

    def test_lost(self):
        self.assertEqual(self.lost(self.G, [x for x in self.G if x[0] != "u"]), [("u1", 1)])
        self.assertEqual(self.lost(self.G, [x for x in self.G if x[0] != "s"]), [("s2", 1)])

    def test_kept(self):
        self.assertEqual(self.lost(self.G, self.G), [])
        self.assertEqual(self.lost([x for x in self.G if x[0] != "u"], self.G[:1] + self.G[2:]), [])   # neither has it
        self.assertEqual(self.lost(self.G + ["uxtb R, R"], self.G), [])                                # one too many before

    def test_search_refuses(self):
        # every move of structsearch.py (ltype and cast of nearmoves.py, all of structmoves.py) is judged by Row.judge, which asks drops()
        from unittest import mock
        import structsearch as SS
        row, less = SS.Row.__new__(SS.Row), [x for x in self.G if x[0] != "u"]
        row.ext0, row.why, row.whole = None, {}, lambda b: b
        row.J = mock.Mock(game=self.G, many=lambda ts: [{"start": self.G, "ltype": less, "cast": less, "same": self.G}[t] for t in ts])
        with mock.patch.object(SS, "State", lambda r, b, m: mock.Mock(m=m, to=[self.G.index(x) for x in m])):
            self.assertEqual([x is not None for x in row.judge(["start", "ltype", "cast", "same"])], [True, False, False, True])

    def test_forms(self):
        self.assertEqual([F.ext(x) for x in ("uxtb R, R", "uxtbne R, R", "uxtab R, R, R", "and R, R, #0xff", "sxth R, R", "ldrb R, [R]")],
                         ["u1", "u1", "u1", "u1", "s2", None])


if __name__ == "__main__":
    unittest.main()
