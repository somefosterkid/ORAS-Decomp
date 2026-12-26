"""heldmoves.floatorder (g6t2798)"""
KINDS = ("floatorder",)
PROBE = {"floatorder": dict(text='extern "C" void g(u8 *, s32, f32);\nvoid sub(u8 *a)\n{\n    g(a, 0, 1.0f);\n}\n',
                            game=["vldr R, [pc]", "mov R, #0"], ours=["mov R, #0", "vldr R, [pc]"])}


def texts(kind, row, st):
    import heldmoves
    return heldmoves.variants(kind, st.text, row.J.game, st.m, row.J.raw)
