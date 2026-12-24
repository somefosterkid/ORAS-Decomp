#!/usr/bin/env python3
"""tests of listend.py: the loop found in the game's code, and the variants of a draft"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import listend as L      # noqa: E402
import srctree      # noqa: E402


def code(*ls):
    return [(0x100 + 4 * n,) + (tuple(l.split(None, 1)) + ("",))[:2] for n, l in enumerate(ls)]


# 0x00329EFC: the add stands inside the loop
IN = code("mov r3, r0", "ldr r0, [r0, #4]", "add r2, r3, #4", "cmp r0, r2", "beq #0x12c", "ldr r2, [r0, #8]", "cmp r2, r1", "beq #0x130",
          "ldr r0, [r0]", "add r2, r3, #4", "cmp r0, r2", "bne #0x114", "mov r0, #0", "bx lr")
assert [e[1:] for e in L.ends(IN)] == [(9, "r0", "r3", 4, 0)], L.ends(IN)
# hoisted: nothing; an array walked by an add: nothing
assert not L.ends(code("add r2, r0, #4", "ldr r0, [r0, #4]", "ldr r0, [r0]", "cmp r0, r2", "bne #0x108"))
assert not L.ends(code("add r0, r0, #8", "add r2, r3, #64", "cmp r0, r2", "bne #0x100"))
assert not L.real([((0, 3), 1, "r0", "r3", 1, 0)])


def out(body, params):
    S = srctree.Src(body, params)
    return {l.split("@")[0]: "".join(S.edits_(e).split()) for _, l, e, _ in L.variants(S)}


P = [("a", "u8 *")]
v = out("u8 *p;\np = M2C_FIELD(a, u8 **, 4);\nif (p != (a + 4)) { do { f(p); p = M2C_FIELD(p, u8 **, 0); } while (p != (a + 4)); }\n", P)
assert v["all"].count("nw::ut::LinkIter<u8>(p)!=nw::ut::LinkIter<u8>((a+4))") == 2, v
assert "nw::ut::LinkIter<u8>p;" in v["iterator"] and "f(p.Get());" in v["iterator"], v
assert "for(p=M2C_FIELD(a,u8**,4);nw::ut::LinkIter<u8>(p)!=" in v["for"], v
# a continue would skip the step: no for form
assert "for" not in out("u8 *p;\np = g(a);\nif (p != (a + 4)) { do { if (h(p)) continue; f(p); p = M2C_FIELD(p, u8 **, 0); } while (p != (a + 4)); }\n", P)
# the end in a local: put back into the loop, but not when its base changes; NULL and integers are no list end
v = out("u8 *e = a + 4;\nu8 *p = g(a);\nwhile (p != e) { p = M2C_FIELD(p, u8 **, 0); }\n", P)
assert "LinkIter<u8>(a+4)" in v["all"] and "LinkIter<u8>(e)" in v["local kept"], v
assert not out("u8 *e = a + 4;\nu8 *p = g(a);\nwhile (p != e) { p = M2C_FIELD(p, u8 **, 0); a = p; }\n", P)
assert not out("u8 *p = g(a);\nwhile (p != 0) { p = M2C_FIELD(p, u8 **, 0); }\n", P)
assert not out("s32 p = g(a);\nwhile (p != a + 4) { p = M2C_FIELD(p, s32 *, 0); }\n", P)
print("test_listend: ok")
