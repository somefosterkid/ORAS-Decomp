"""wordforms.py (g6t6731); WORDS: wordsearch.py runs these too"""
KINDS = ("storefn", "sharek", "partcopy", "hperm", "hform", "chainset", "slide")
WORDS = True
_H = "static __forceinline s32 h(s32 a, u8 *b) {\n    if (a) {\n        a = 1;\n    } else {\n        a = 2;\n    }\n    return a;\n}\n"
_P = dict(game=[], ours=[], params=[("p", "P *"), ("n", "s32")])
_T = dict(game=[], ours=[])      # read as text, no statement tree
PROBE = {"storefn": dict(_P, text="g();\np->m_a = 2;\np->m_b = n;\n"), "sharek": dict(_P, text="g(0);\nh(n, 0);\n"),
         "partcopy": dict(_P, text="g(p);\nh(p, n);\n"), "hperm": dict(_T, text=_H + "s32 f(u8 *p) {\n    return h(3, p);\n}\n"),
         "hform": dict(_T, text=_H), "chainset": dict(_P, text="s32 a;\ns32 b;\na = 0;\nb = 0;\ng(a, b);\n"),
         "slide": dict(_P, text="s32 a;\na = 1;\nn = 2;\ng(a, n);\n")}


def texts(kind, row, st):
    import wordforms
    return wordforms.texts(kind, row, st)
