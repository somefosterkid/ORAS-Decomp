"""linkget.py (g6t3703)"""
KINDS = ("linkget",)
W = "0x0043F5D8"
PROBE = {"linkget": dict(where=W, text='//! %s f\n#include "types.h"\nextern "C" void f(u8 *p) {\nif (M2C_FIELD(p, s8 *, 0x2E) != 0) g();\n}\n' % W,
                         game=["ldr r0, [r4, #0x14]", "ldrsb r0, [r0, #0x2e]", "cmp r0, #0"], ours=[])}


def texts(kind, row, st):
    import linkget
    return linkget.texts(row, st)
