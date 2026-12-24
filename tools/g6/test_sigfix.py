#!/usr/bin/env python3
"""tests of sigfix.py (g6t1390): head edits from register evidence. No game data."""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import regfix  # noqa: E402
import sigfix as S  # noqa: E402


def sig(**r):
    return dict(reads={k: v.split() for k, v in r.items()}, stack={}, ret=[], hard=0)


def heads(text, g, m):
    return [(lab, regfix.head(t, "f")[2]) for lab, t in S.remap(text, "f", g, m)]


T = 'extern "C" s32 f(%s) { return %s; }\n'
A, B = "P0/4 A4", "C1 M"

# m2c names carry the register
got = heads(T % ("u8 *arg1, s32 arg0", "*arg1 + arg0"), sig(r0=B, r1=A), sig(r0=A, r1=B))
assert got == [("name", ["s32 arg0", "u8 *arg1"])], got
# a wrong filler: every parameter one register off
got = heads(T % ("s32 unused, u8 *p, s32 n", "*p + n"), sig(r0=A, r1=B), sig(r1=A, r2=B))
assert got == [("remap", ["u8 *p", "s32 n"])], got
# a missing leading parameter
got = heads(T % ("u8 *p", "*p"), sig(r1=A), sig(r0=A))
assert got == [("remap", ["s32 unused", "u8 *p"])], got
# agreeing evidence, more parameters used than registers read, 64-bit and by-value parameters, recursion: no change
assert heads(T % ("u8 *p, s32 n", "*p + n"), sig(r0=A, r1=B), sig(r0=A, r1=B)) == []
assert heads(T % ("u8 *p, s32 n", "*p + n"), sig(r1=A), sig(r0=A, r1=B)) == []
assert heads(T % ("u8 *p, s64 n", "*p + n"), sig(r1=A, r2=B), sig(r0=A, r2=B)) == []
assert heads(T % ("Vec3 v, s32 n", "v.x + n"), sig(r1=A), sig(r0=A)) == []
assert heads(T % ("u8 *p", "f(p)"), sig(r1=A), sig(r0=A)) == []
# the symbol in a comment is not a second call
assert heads("// twin of 0x1 f (tools)\n" + T % ("u8 *p", "*p"), sig(r1=A), sig(r0=A)) != []
# a register only handed to an unknown callee is no evidence
assert heads(T % ("u8 *p", "*p"), sig(r1="?"), sig(r0=A)) == []
# floats are placed in their own bank
got = heads(T % ("u8 *p, f32 arg_s1", "*p + arg_s1"), sig(r0=A, s1=B), sig(r0=A, s0=B))
assert got == [("name", ["u8 *p", "f32 unused", "f32 arg_s1"])], got

# Pawn natives
v = dict(S.native('extern "C" s32 f(u8 *arg1) {\n    s32 a;\n    a = M2C_FIELD(arg1, s32 *, 4);\n    return a + M2C_FIELD(arg1, u16 *, 8);\n}\n', "f"))
assert "f(AMX *amx, const cell *params)" in v["native"] and "a = params[1];" in v["native"] and "((u16) params[2])" in v["native"], v
assert "s32 param1 = params[1];" in v["native+locals"] and "u16 param2 = (u16) params[2];" in v["native+locals"], v
assert S.native('extern "C" s32 f(u8 *arg1) { return g(arg1); }\n', "f") == []       # the block itself escapes
assert S.native('extern "C" s32 f(u8 *arg1) { return M2C_FIELD(arg1, u8 *, 6); }\n', "f") == []   # not at 4*n
print("test_sigfix: ok")
