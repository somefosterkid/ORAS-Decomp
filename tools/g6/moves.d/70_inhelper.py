"""inhelper.py (g6t6755); WORDS: wordsearch.py runs these too"""
KINDS = ("inhelper",)
WORDS = True
PROBE = {"inhelper": dict(game=[], ours=[], text="static __forceinline void h(P *p, s32 b) {\n    while (b != 0) {\n        g(p, b);\n        b--;\n    }\n}\n"
                                                 "void f(P *p) {\n    h(p, 3);\n}\n")}

def texts(kind, row, st):
    import inhelper
    return inhelper.variants(row, st)
