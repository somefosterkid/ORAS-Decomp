#!/usr/bin/env python3
"""localsize / framesearch / holesize / stackclass: only real sizes are offered, sizes and classes come from the game's data flow"""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent)); sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import framesearch
import holesize
import localsize as L


def fn(decl, *lines):
    return "void f(s32 a) {\n" + "".join("    %s;\n" % x for x in decl) + "".join("    %s;\n" % x for x in lines) + "}\n"


# padding: bigger than the use and than the kept draft
assert L.padded(fn(["s32 twinVec[3]"], "g(&twinVec[2])"), fn(["s32 twinVec[5]"], "g(&twinVec[2])"))
assert L.padded(fn(["s32 sp0"], "g(&sp0)"), fn(["s32 sp0[30]"], "g(sp0)"))
assert L.padded(fn(["s32 v[3]"], "h(M2C_FIELD(v[1], s32 *, 0xC))"), fn(["s32 v[5]"], "h(M2C_FIELD(v[1], s32 *, 0xC))"))     # through the pointer v[1]
# real: every word used, merged scalars, known spans, a size that was there before
v3 = ["M2C_FIELD(sp0, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f)", "g(sp0)"]
assert not L.padded(fn(["s32 sp0"], "g(&sp0)"), fn(["s32 sp0[3]"], *v3))
assert L.padded(fn(["s32 sp0"], "g(&sp0)"), fn(["s32 sp0[4]"], *v3))
assert not L.padded(fn(["f32 sp8", "f32 spC"], "g(&sp8, &spC)"), fn(["f32 sp8[2]"], "g(sp8, &sp8[1])"))
assert not L.padded(fn(["int t[11]"], "sub_00145334(t, &d, 0x44)"), fn(["int t[17]"], "sub_00145334(t, &d, 0x44)"))
assert not L.padded(fn(["s32 b[30]"], "g(b)"), fn(["s32 b[30]"], "g(b)", "h()"))
# a shrink of a buffer a callee fills is a guess; one the source alone uses is not
assert not L.real(fn(["s32 b[7]"], "g(b)"), fn(["s32 b[5]"], "g(b)"))
assert L.real(fn(["s32 b[7]"], "b[0] = a", "b[4] = b[0]"), fn(["s32 b[5]"], "b[0] = a", "b[4] = b[0]"))
# framesearch: an opaque object gives no candidate that passes, an underdeclared one gets its used size
opaque = fn(["s32 sp0"], "g(&sp0)")
assert not [1 for _, c in framesearch.candidates(opaque, 116, False, 120) if L.real(opaque, c)]
small = fn(["s32 sp10"], "M2C_FIELD(&sp10, s32 *, 0) = a", "M2C_FIELD(&sp10, s32 *, 8) = a", "g(&sp10)")
assert any("s32 sp10[3];" in c for _, c in framesearch.fits(small))
# holesize: objects of a frame, tight and loose holes, values lost at a call
code = ["push {r4, lr}", "sub sp, sp, #0x20", "add r0, sp, #8", "bl #0x10", "str r1, [sp, #0xc]", "add r4, sp, #0x18", "mov r1, r4", "bl #0x20", "mov r0, r4", "bl #0x30"]
got = holesize.objects([(4 * i, t) for i, t in enumerate(code)], {12: "A", 28: "B", 36: "C"})
assert got == [(8, 4, 16, "A", 0), (0x18, 8, 8, "B", 1), (0x18, 8, 8, "C", 0)], got
# a class spreads to another callee of the same object only with two functions and one class
S = {"f": [(8, 12, 12, "A", 0), (8, 12, 12, "B", 1)], "g": [(0, 12, 12, "A", 0), (0, 12, 12, "B", 1)], "h": [(0, 12, 12, "A", 0), (0, 12, 12, "D", 0)]}
assert holesize.spread(S, {("A", 0): "Vec3"}, {"Vec3": 12}) == {("B", 1): ("Vec3", 2)}
assert holesize.spread(S, {("A", 0): "Vec4"}, {"Vec4": 16}) == {}
print("ok")
