"""blockforms.py (g6t6754). argnum proves the count by calleeargs (g6t6838)."""
KINDS = ("ifn", "comma", "align8", "argnum", "joinarr", "absform", "cmpswap", "fsign")
_F = 'extern "C" s32 sub_1(...);\nextern "C" s32 f(s32 p, s32 n) {\n    s32 t;\n    f32 d;\n    f32 q[3];\n    f32 a;\n%s    return q[0];\n}\n'
PROBE = {k: dict(text=_F % b, game=[], ours=[]) for k, b in dict(
    align8="    sub_1(q);\n", joinarr="    sub_1(&a);\n",
    absform="    if (d < 0.0f) {\n        d = -d;\n    }\n", cmpswap="    if (t < n) {\n        t = n;\n    }\n",
    argnum="    sub_1(p);\n", fsign="    d = (f32) (t + n);\n").items()}
_P = [("p", "s32"), ("n", "s32"), ("t", "s32")]
PROBE["ifn"] = dict(text="t = 0;\nif (n != 0) {\n    sub_1(p, n);\n    t = 2;\n}\nsub_1(t);\n", game=[], ours=[], params=_P)
PROBE["comma"] = dict(text="if (t != 0) {\n    n = 1;\n    t = sub_1(t, n);\n}\n", game=[], ours=[], params=_P)
PROBE["fsign"]["game"] = ["vcvt.f32.u32 S, S"]


def texts(kind, row, st):
    import blockforms
    return blockforms.texts(kind, row, st)
