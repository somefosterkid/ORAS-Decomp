"""blockhelper.py and aliasat.py (g6t3990)"""
KINDS = ("blockhelp", "twoname")
_TEXT = "//! 0x1 f\nvoid f(u8 *p) {\n    g(p);\n    if (h(p) != 0) {\n        k(p);\n    }\n    g(p);\n}\n"
_GAME = ["mov R, R", "bl L", "cmp R, #0"]
_RAW = ["mov r5, r4", "bl #0x100", "cmp r0, #0"]
PROBE = {k: dict(text=_TEXT, game=_GAME, ours=["bl L", "cmp R, #0"], raw=_RAW) for k in KINDS}


def texts(kind, row, st):
    import blockhelper
    return blockhelper.texts(kind, row, st)
