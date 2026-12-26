#!/usr/bin/env python3
"""tests of landmoves.py: matching of written-out helper bodies, the pieces made into helpers, the bit test"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import landmoves as L      # noqa: E402
import srctree      # noqa: E402

ALL = lambda a, b: True     # noqa: E731
SRC = 'extern "C" void f_x(s32, s32);\n'


def src(body, params=()):
    return srctree.Src(body, list(params))


def one(it):
    return [(l, e, a) for _, l, e, a in it]


# fields by member name and by offset are the same thing
a = [x[0] for x in L.canon(src("g(p->m_1c);", [("p", "Foo *")]), 0, 6)]
S = src("g(M2C_FIELD(p, s32 *, 0x1C));", [("p", "u8 *")])
assert a == [x[0] for x in L.canon(S, 0, len(a) and S.stmts[0].b - 1)], a

# a method of a known class is found; the same field through a pointer of another class is not
H = L.read("class Foo { public: s32 Get1c() { return m_1c; } };", "Foo.h")
assert [h.name for h in H] == ["Get1c"] and H[0].weak
S = src("g(p->m_1c);", [("p", "Foo *")])
got = one(L.calls(S, H, ALL, SRC))
assert len(got) == 1 and got[0][1][0][2] == "p->Get1c()" and got[0][2] == ['#include "Foo.h"'], got
assert not one(L.calls(src("g(p->m_1c);", [("p", "Bar *")]), H, ALL, SRC))
assert not one(L.calls(src("p->m_1c = 3;", [("p", "Foo *")]), H, ALL, SRC))       # a store is no read

# one parameter stands for one expression
H = L.read("static inline void Send(s32 a) { f_x(a, a); }", None)
assert one(L.calls(src("f_x(n, n);", [("n", "s32")]), H, ALL, SRC))
assert not one(L.calls(src("f_x(n, k);", [("n", "s32"), ("k", "s32")]), H, ALL, SRC))

# a statement as a helper; a value that comes out is returned; two values are left alone
got = one(L.outline(src("f_x(n, 3);", [("n", "s32")]), ALL, SRC))
assert got[0][2] == ["static __forceinline void Piece1(s32 n) { f_x(n, 3); }"], got[0]
got = one(L.outline(src("s32 r; r = f_x(n, 3); f_x(r, 1);", [("n", "s32")]), ALL, SRC))
assert any("s32 Piece1(s32 n) { return f_x(n, 3); }" in g[2][0] for g in got), got

# the bit test
got = one(L.boolbit(src("if (((n & 4) >> 2) == 0) { f_x(n, 1); }", [("n", "u32")]), ALL, SRC))
assert got and got[0][1][1][2] == "!on1", got

# neighbouring words as one value that an inline function returns (g6t3705); no pointer goes into a word
M = "M2C_FIELD(%s, %s *, %s) = %s;"
got = one(L.wordval(src(M % ("p", "s32", "0x34", "M2C_FIELD(q, s32 *, 0x60)") + M % ("p", "s32", "0x38", "M2C_FIELD(q, s32 *, 0x64)"), [("p", "u8 *"), ("q", "u8 *")]), ALL, SRC))
assert got and got[0][1][0][2] == "M2C_FIELD(p, Unk_Words<2> *, 0x34) = WordsAt1(M2C_FIELD(q, Unk_Words<2> *, 0x60));", got
got = one(L.wordval(src(M % ("p", "s32", "0x34", "n") + M % ("p", "s32", "0x38", "0"), [("p", "u8 *"), ("n", "s32")]), ALL, SRC))
assert got and got[0][1][0][2].endswith("= MakeWords1(n, 0);"), got
assert not one(L.wordval(src(M % ("p", "u8 *", "0x34", "q") + M % ("p", "s32", "0x38", "0"), [("p", "u8 *"), ("q", "u8 *")]), ALL, SRC))
print("ok")
