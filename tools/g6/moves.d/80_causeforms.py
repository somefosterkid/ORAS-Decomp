"""80_causeforms: causeforms.py (g6t8202), two causes of the hand finishes of 12-26; WORDS: wordsearch.py runs these too"""
KINDS = ("constref", "level2")
WORDS = True
_T = dict(constref="static inline void g(u32 n) {\n    h(n);\n}\nvoid f() {\n    g(x);\n}\n",
          level2="static inline void g(u32 n) {\n    h(n);\n}\nvoid f() {\n    g(1);\n}\n")
PROBE = {k: dict(game=[], ours=[], text=t) for k, t in _T.items()}


def texts(kind, row, st):
    import causeforms
    return causeforms.texts(kind, row, st)
