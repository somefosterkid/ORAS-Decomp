"""keptconst.py (g6t3697)"""
KINDS = ("kept",)
PROBE = {"kept": dict(text="g(p);\np->a = 0;\np->b = 0;\nreturn 4;\n", game=[], ours=[])}


def texts(kind, row, st):
    import keptconst
    return keptconst.texts(row, st)
