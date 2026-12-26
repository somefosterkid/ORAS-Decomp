"""widthmoves.py (g6t2731, g6t2796)"""
KINDS = ("width", "passon", "lpos", "signzero")

D = """extern "C" s32 f(u8 *);
extern "C" void g(u8 *, s32);
extern "C" void sub(u8 *a, u8 n)
{
    s16 x;
    f(a);
    x = n;
    g(a, *(s32 *)a);
}
"""
Z = """extern "C" s32 sub(u8 *a)
{
    return *(s8 *)&a->m_c == 0;
}
"""
LOOP = "void h(u32 n) {\n    u32 i;\n    i = 0;\n    if (n > 0U) {\n        do {\n            f(i);\n            i += 1;\n        } while (n > i);\n    }\n}\n"
PROBE = {"width": dict(text=D, game=[], ours=["sxth R, R"]),
         "passon": dict(text=D, game=[], ours=[], raw=["bl #0x10", "mov r1, r0"]),
         "lpos": dict(text=LOOP, game=[], ours=[]),
         "signzero": dict(text=Z, game=["ldrsb R, [R, #0x2e]", "cmp R, #0", "bne L"], ours=["ldrb R, [R, #0x2e]", "cmp R, #0", "bne L"])}


def texts(kind, row, st):
    import widthmoves
    return widthmoves.variants(kind, st.text, row.J.game, st.m, row.J.raw)
