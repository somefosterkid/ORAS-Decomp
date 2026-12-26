"""helpforms.py (g6t6742); WORDS: wordsearch.py runs these too"""
KINDS = ("partfn", "valfn", "sidesfn", "hclone", "retkeep", "retinto", "tern", "basevar")
WORDS = True
_P = dict(game=[], ours=[], params=[("p", "P *"), ("n", "s32")])
_C = "struct Q {\n    s32 m_c;\n};\nstruct P {\n    s32 m_a;\n    s32 m_l[4];\n    Q *m_q;\n};\n"
_H = _C + "static __forceinline s32 h(P *p, s32 a) {\n    s32 r = 0;\n%s}\ns32 f(P *p) {\n    return h(p, 3);\n}\n"
PROBE = {k: dict(game=[], ours=[], text=_H % b) for k, b in dict(
    valfn="    r = p->m_a * 4 + a;\n    return r;\n", sidesfn="    if (g(a) == p->m_a) {\n        r = 1;\n    }\n    return r;\n",
    hclone="    return p->m_a & a;\n", retkeep="    p->m_q->m_c = a;\n    return 3;\n",
    retinto="    if (a) {\n        r = p->m_a;\n    }\n    return r;\n", tern="    return a != 0 ? p->m_a : 2;\n",
    basevar="    g(p->m_l[a]);\n    return r;\n").items()}
PROBE["partfn"] = dict(_P, text="g(n);\nif (M2C_FIELD(p, s32 *, 4) != 0) {\n    M2C_FIELD(p, s32 *, 8) = n;\n}\n")


def texts(kind, row, st):
    import helpforms
    return helpforms.texts(kind, row, st)
