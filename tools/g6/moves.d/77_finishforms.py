"""finishforms.py (g6t7704); WORDS: wordsearch.py runs these too"""
KINDS = ("dropret", "elsewrap", "andsplit", "litargs", "bitshift", "declsink",
         "rebase", "ldpair", "or64")
WORDS = True
_T = dict(dropret="s32 f(s32 a) {\n    if (a) {\n        g();\n        return 0;\n    }\n    return 0;\n}\n",
          elsewrap="s32 f(s32 a) {\n    if (a) {\n        g();\n        return 0;\n    }\n    h();\n    return 0;\n}\n",
          andsplit="s32 f(s32 a, s32 b) {\n    if (a != 0 && b != 0) {\n        g();\n    }\n    return 0;\n}\n",
          litargs="void f(u8 *a) {\n    g(a, 1, 0);\n}\n",
          bitshift="void f(u32 a) {\n    if ((a & 4) == 0) {\n        g();\n    }\n}\n",
          declsink="void f(u8 *a) {\n    u8 *p = a;\n    g(a);\n    h(p);\n}\n",
          rebase="void f(u8 *p) {\n    u8 *q;\n    q = p + 8;\n    M2C_FIELD(p, s32 *, 8) = 0;\n}\n",
          ldpair="void f(u8 *a, u8 *b) {\n    M2C_FIELD(a, s32 *, 0) = M2C_FIELD(b, s32 *, 0);\n    M2C_FIELD(a, s32 *, 4) = M2C_FIELD(b, s32 *, 4);\n}\n",
          or64="#include \"types.h\"\nvoid f(u8 *a) {\n    if ((M2C_FIELD(a, s32 *, 8) | M2C_FIELD(a, s32 *, 0xC)) == 0) {\n        g();\n    }\n}\n")
PROBE = {k: dict(game=[], ours=[], text=t) for k, t in _T.items()}


def texts(kind, row, st):
    import finishforms
    return finishforms.texts(kind, row, st)
