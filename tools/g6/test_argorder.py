"""tests of tools/g6/argorder.py (text level; the compiler facts are in the module docstring)
  python3 -I tools/g6/test_argorder.py"""
import sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import argorder

SRC = '''//! 0x00100000 sub_x
#include "types.h"
extern "C" s32 f3(s32, s32, s32);
extern "C" s32 tf(s32, s32, f32);
extern "C" s32 tp(s32, u8 *, s32);
extern "C" s32 v(...);
extern "C" s32 sub_x(u8 *arg0, s32 c) {
    s32 t;
    int q = 7;
    int w = 1;
    u8 *np = 0;
    t = 5;
    w = c + 2;
    if (c) v(arg0, 3, 1);
    else {
        tf(c, 0, 1.0f);
    }
    if (f3(c, 8, 9)) { c = 1; }
    s32 r = f3(c, 2, -4);
    v(q, t, 9, 8, 6);
    tp(w, 0, 4);
    tp(c, np, 4);
    return f3(r, 3, 1);
}
'''


def main():
    d = dict(argorder._variants(SRC))
    # hoists: one per call with two literals, braces around a plain statement, none around a declaration
    assert "if (c) { int k0 = 3; int k1 = 1; v(arg0, k0, k1);" in d["s0.asc"], d["s0.asc"]
    assert "{ s32 k0 = 0; f32 k1 = 1.0f; tf(c, k0, k1);" in d["s1.asc"]
    assert "s32 k0 = 2; s32 k1 = -4; s32 r = f3(c, k0, k1);" in d["s3.asc"] and "{ s32 k0 = 2" not in d["s3.asc"]
    assert "int k0 = 9; int k1 = 8; int k2 = 6; v(q, t, k0, k1, k2);" in d["s4.asc"]
    assert "{ int k0 = 8; v(q, t, 9, k0, 6);" in d["s4.k1"] and "s4.k2" not in d
    # the pointer parameter takes its prototype type, so the null constant stays a pointer
    assert "u8 * k0 = 0; s32 k1 = 4; tp(w, k0, k1);" in d["s5.asc"], d["s5.asc"]
    assert "{ s32 k0 = 3; s32 k1 = 1; return f3(r, k0, k1);" in d["s6.asc"]
    # refused: a call inside an if condition is not hoisted (the declaration would not dominate an else-if chain)
    assert "s2.asc" not in d
    assert all("if (f3(c, 8, 9))" in v for v in d.values()), "condition call hoisted"
    # inline: locals written once with a literal and passed to a call; refused: written twice (w), pointer (np)
    assert "v(7, 5, 9, 8, 6);" in d["inl.all"] and "int q" not in d["inl.all"] and "t = 5" not in d["inl.all"]
    assert "inl.w" not in d and "inl.np" not in d and "int w = 1;" in d["inl.all"]
    # float parameter moved in the prototype and at the call; refused for the variadic callee
    assert 'extern "C" s32 tf(s32, f32, s32);' in d["fsw.tf.mid"] and "tf(c, 1.0f, 0);" in d["fsw.tf.mid"]
    assert not any(k.startswith("fsw.v") or k.startswith("fsw.f3") for k in d)
    # const-reference stores: the type is read from the store, a plain local assignment and a store of a call
    # result are not sites, no braces around the pair
    c = dict(argorder.crefs("\n    s32 t;\n    t = 5;\n    M2C_FIELD(M2C_FIELD(a, u8 **, 0x20), s8 *, 0xE) = 5;\n"
                            "    *(undefined1 *)(a + 0x39) = 3;\n    M2C_FIELD(a, s32 *, 8) = g(1);\n    a->m = -2;\n"))
    assert "s8 const &c0 = 5; M2C_FIELD(M2C_FIELD(a, u8 **, 0x20), s8 *, 0xE) = c0;" in c["cref.s0"], c["cref.s0"]
    assert "undefined1 const &c0 = 3; *(undefined1 *)(a + 0x39) = c0;" in c["cref.s1"]
    assert "int const &c0 = -2; a->m = c0;" in c["cref.s2"] and "cref.s3" not in c
    assert "c0 = 5;" in c["cref.all"] and "c1 = 3;" in c["cref.all"] and "c2 = -2;" in c["cref.all"]
    assert all("t = 5;" in v and "= g(1);" in v and "{" not in v for v in c.values())
    # every variant keeps the marker and the other statements
    for k, v in d.items():
        assert v.startswith("//! 0x00100000 sub_x") and "w = c + 2;" in v, k
    # no literals, no variants
    bare = (SRC.replace("3, 1", "c, c").replace("0, 1.0f", "c, c").replace("2, -4", "c, c").replace("9, 8, 6", "c")
            .replace("0, 4", "c, c").replace("np, 4", "np, c").replace("8, 9", "c, c").replace("int q = 7;", "int q = c;")
            .replace("t = 5;", "t = c;"))
    assert [k for k, v in argorder._variants(bare)] == ["fsw.tf.mid"]
    print("test_argorder: ok (%d variants)" % len(d))


if __name__ == "__main__":
    main()

# g6t1168: all.k<j> names literal j in every call at once
_S = '//! 0x00100000 g\nextern "C" void f190(void *, int, int);\nextern "C" void g(void *p)\n{\n    f190(p, 3, 1);\n    f190(p, 4, 1);\n}\n'
_D = dict(argorder._variants(_S))
assert _D["all.k0"].count("= 3;") == 1 and _D["all.k0"].count("= 4;") == 1 and "= 1;" not in _D["all.k0"], _D.get("all.k0")
print("all.k ok")
