"""zeroguard.py (g6t3698)"""
KINDS = ("zeroguard",)
PROBE = {"zeroguard": dict(text="void f(u32 n) {\n    if (n > 0U) {\n        g();\n    }\n}\n",
                           game=["cmp R, #0", "bls #L"], ours=["cmp R, #0", "beq #L"])}


def texts(kind, row, st):
    import zeroguard
    return zeroguard.variants(kind, st.text, row.J.game, st.m, row.J.raw)
