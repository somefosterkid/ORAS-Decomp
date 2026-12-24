#!/usr/bin/env python3
"""protofit.py: the header edit, the respelled users, the cut arguments (no compiler)."""
import sys
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent)]
import protofit as P

H = '#include "types.h"\n\n// what it does\nextern "C" s32 sub_A_00000010(s32 a0, u8 a1, Obj *p);\n'

def test_header():
    t = P.retyped(H, "sub_A_00000010", 0, "void *")
    assert "sub_A_00000010(void *a0, u8 a1, Obj *p);" in t and "struct" not in t
    t = P.retyped(H, "sub_A_00000010", 0, "Work *")
    assert "struct Work;\n" in t and "(Work *a0, " in t
    assert P.retyped(H, "sub_A_00000010", 1, "void *") is None      # a narrow integer is no pointer
    assert P.retyped(H, "sub_A_00000010", 2, "void *") is None      # a class stays
    assert P.retyped(H + H, "sub_A_00000010", 0, "void *") is None  # two declarations: not decided here

def test_types():
    c = lambda have, name="sub_A_00000010": P.Call("w", name, "h", 1, 0, have, "s32")
    assert P.types([c("Work *"), c("Work *")], {"Work"}) == ["Work *", "void *"]
    assert P.types([c("Work *"), c("Other *")], {"Work", "Other"}) == ["void *"]
    assert P.types([c("Work *")], set()) == ["void *"]              # the class is only the draft's own
    assert P.types([c("Work *", "_ZdlPv")], {"Work"}) == ["void *"]
    assert P.types([c("const void *")], set()) == ["const void *"]

def E(have, want, num=167, line=1):
    return [(line, num, 'argument of type "%s" is incompatible with parameter of type "%s"' % (have, want))]

def test_respell():
    assert P.respell("f(M2C_FIELD(x, s32 *, 4), 0);", E("s32", "void *")) == "f(M2C_FIELD(x, void **, 4), 0);"
    assert P.respell("f(*(int *)(p + 0x28) + 0xe0);", E("int", "void *")) == "f(*(u8 **)(p + 0x28) + 0xe0);"
    assert P.respell("void g(s32 a) {\nf(a);", E("s32", "void *", line=2)) == "void g(void *a) {\nf(a);"
    assert P.respell("void g(s32 *a) {\nf(*a);", E("s32", "void *", line=2)) == "void g(void **a) {\nf(*a);"
    assert P.respell("f(3);", E("s32", "void *")) is None
    assert P.respell("void g(s32 a, s32 a) {\nf(a);", E("s32", "void *", line=2)) is None

def test_cut():
    assert P.cut_args("  x = f(a, g(b, c), 3);", "f", 2) == "  x = f(a, g(b, c));"
    assert P.cut_args("f(a, b, g());", "f", 2) is None              # a call has an effect
    assert P.cut_args("f(a, b);", "f", 2) is None

if __name__ == "__main__":
    for k, v in list(globals().items()):
        if k.startswith("test_"):
            v()
    print("test_protofit: ok")
