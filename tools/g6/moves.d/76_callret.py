"""callret.py (g6t7535)"""
KINDS = ("protoflip", "foldbase")
_T = dict(protoflip="void f(u8 *a) {\n    ((void (**)(u8 *)) a)[0](a);\n}\n",
          foldbase="void f(u8 *a) {\n    u8 *p = a + 0x400;\n    M2C_FIELD(p, u8 *, 4) = 0;\n}\n")
PROBE = {k: dict(game=[], ours=[], text=t) for k, t in _T.items()}


def texts(kind, row, st):
    import callret
    return callret.texts(kind, row, st)
