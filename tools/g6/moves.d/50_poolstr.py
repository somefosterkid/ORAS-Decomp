"""poolstr.py (g6t3992)"""
KINDS = ("poolstr",)
W = "0x004AF92C"
PROBE = {"poolstr": dict(where=W, text='//! %s f\n#include "types.h"\nextern int data_0061004D;\nextern "C" void sub_1(int *, int *);\n'
                         'extern "C" void f(int *p) {\n    sub_1(p, (int *)&data_0061004D);\n}\n' % W, game=[], ours=[])}


def texts(kind, row, st):
    import poolstr
    return poolstr.texts(row, st)
