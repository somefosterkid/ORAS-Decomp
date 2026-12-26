"""handforms.py (g6t6732)"""
KINDS = ("orsplit", "stepvar", "brkret", "pairor")
_F = "void f(s32 n, u8 *p) {\n    s32 i;\n    s32 t;\n    i = 0;\n%s}\n"
PROBE = {k: dict(text=_F % b, game=[], ours=[]) for k, b in dict(
    orsplit="    if (n == 0 || g(n) == 0) {\n        return;\n    }\n",
    stepvar="    t = i + 1;\n    p[t] = 0;\n    i = t + 1;\n",
    brkret="    switch (n) {\n    case 1:\n        g(i);\n        break;\n    }\n    return;\n",
    pairor="    if ((M2C_FIELD(p, s32 *, 0x80) | M2C_FIELD((p + 0x80), s32 *, 4)) == 0) {\n        g(i);\n    }\n").items()}


def texts(kind, row, st):
    import handforms
    return handforms.texts(kind, st.text)
