"""tests of widthmoves.py: what each move writes, and that it stays away where the game's code shows no difference"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import widthmoves as W      # noqa: E402

D = '''extern "C" s32 f(u8 *);
extern "C" void g(u8 *, s32);
extern "C" void sub(u8 *a, u8 n)
{
    s16 x;
    f(a);
    x = n;
    g(a, *(s32 *)a);
}
'''

assert W.narrow(["uxtb R, R", "and R, R, #0xff"]) == {(1, 0): 2}
assert not W.widths(D, ["uxtb R, R"], ["uxtb R, R"])
v = dict(W.widths(D, [], ["sxth R, R"]))
assert "s32 x;" in v["width:local x s32"]
assert "u8 *a, u32 n)" in v["width:param sub 1 u32"]
assert 'extern "C" u32 f(u8 *);' in v["width:return f u32"]
assert not any("s32 a" in t or "s32 *a," in t for t in v.values())      # a pointer is not retyped

raw = ["bl #0x10", "mov r1, r0"]
assert not W.passons(D, ["bl L"], ["bl L"], ["bl #0x10", "ldr r1, [r4]"])
p = dict(W.passons(D, [], [], raw))
t = p["passon:arg 1 of g from f"]
assert "s32 r_ = f(a);" in t and "g(a, r_);" in t
assert not any("r_ = f(a)" in t and "g(r_," in t and "s32 r_" not in t for t in p.values())
# a pointer result never becomes an integer argument
P = D.replace('extern "C" s32 f(u8 *);', 'extern "C" u8 *f(u8 *);')
assert "passon:arg 1 of g from f" not in dict(W.passons(P, [], [], raw))
Z = """extern "C" s32 sub(u8 *a)
{
    if (f(a) != 0 && M2C_FIELD(M2C_FIELD(a, u8 **, 0x14), u8 *, 0x2E) == 0) {
        return a->m_4 != 0;
    }
    return *(s8 *)&a->m_c == 0;
}
"""
G = ["ldrsb R, [R, #0x2e]", "cmp R, #0", "bne L"]
z = [t for _, t in W.signzero(Z, G, ["ldrb R, [R, #0x2e]", "cmp R, #0", "bne L"])]
assert len(z) == 3 and not W.signzero(Z, G, G) and all("f(a) != 0 &&" in t for t in z)
assert "&& !(M2C_FIELD(M2C_FIELD(a, u8 **, 0x14), s8 *, 0x2E) < 0 || M2C_FIELD(M2C_FIELD(a, u8 **, 0x14), s8 *, 0x2E) > 0))" in z[0], z[0]
assert "return (a->m_4 < 0 || a->m_4 > 0);" in z[1] and "return !(*(s8 *)&a->m_c < 0 || *(s8 *)&a->m_c > 0);" in z[2], z[1:]
assert not W.signzero("void sub(u8 *a)\n{\n    if (M2C_FIELD(a, u8 **, 0x28) != 0) {\n        g(M2C_FIELD(M2C_FIELD(a, u8 *, 4), s32 *, 8) == 0);\n    }\n}\n", G, [])     # a pointer, a word
print("test_widthmoves: ok")
