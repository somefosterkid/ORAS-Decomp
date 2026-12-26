"""entrymoves.py (g6t3906)"""
KINDS = ("entry",)
PROBE = {"entry": dict(text="{\n    u8 *p;\n    p = a + i * 0x3C;\n    f(p);\n    g(p, p);\n    h(p, p);\n}\n", game=[], ours=[], params=[("a", "u8 *"), ("i", "s32")])}
WEIGHT = {"entry": 0.2}


def moves(row, st):
    import entrymoves
    return entrymoves.moves(row, st)
