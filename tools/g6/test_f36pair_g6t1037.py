"""g6t1037: f36pair.rewrite accepted + refused cases. Run: python3 -I tools/g6/test_f36pair_g6t1037.py"""
import importlib.util
from pathlib import Path

HERE = Path(__file__).resolve().parent
sp = importlib.util.spec_from_file_location("f36pair", str(HERE / "f36pair.py"))
fp = importlib.util.module_from_spec(sp)
sp.loader.exec_module(fp)

HEAD = '//! DllField:0x00001000 f\n#include "types.h"\nextern "C" s32 sub_DllField_0008F6EC(s32 *, s32);\nextern "C" s32 sub_DllField_00000DC0(u8 *, s32 *);\n'


def body(call, decl="    Unk_Rec56_DllField_0008F6EC rec_0;", tail="    sub_DllField_00000DC0(a, (s32 *)&rec_0);"):
    return HEAD + "void f(u8 *a) {\n%s\n    %s\n%s\n}\n" % (decl, call, tail)


def test_accept_field_owner():
    t, n = fp.rewrite(body("sub_DllField_0008F6EC((s32 *)&rec_0, M2C_FIELD(M2C_FIELD(a, u8 **, 0x10C), s32 *, 0x7C));"))
    assert n == 1, (t, n)
    assert "u8 *f36o = M2C_FIELD(a, u8 **, 0x10C); Unk_F36Pair f36p = { M2C_FIELD(f36o, s32 *, 0x7C), f36o }; sub_DllField_0008F6EC(&rec_0, f36p);" in t
    assert 'extern "C" Unk_F36Pair34 *sub_DllField_0008F6EC(Unk_F36Pair34 *, Unk_F36Pair);' in t
    assert "Unk_F36Pair34 rec_0;" in t and fp.INC in t
    assert 'sub_DllField_00000DC0(u8 *, Unk_F36Pair34 *);' in t and "sub_DllField_00000DC0(a, &rec_0)" in t     # consumer propagated


def test_accept_hoisted_word():
    t, n = fp.rewrite(body("o = M2C_FIELD(a, s32 *, 0x7C);\n    sub_DllField_0008F6EC(&rec_0, o, a);".replace("o =", "w =").replace(", o,", ", w,").replace("M2C_FIELD(a, s32 *, 0x7C);", "M2C_FIELD(a, s32 *, 0x7C);")))
    assert n == 1 and "Unk_F36Pair f36p = { w, a };" in t, t


def test_refuse():
    assert fp.rewrite(body("x = sub_DllField_0008F6EC(&rec_0, M2C_FIELD(a, s32 *, 0x7C));"))[0] is None     # call as value
    assert fp.rewrite(body("sub_DllField_0008F6EC(&rec_0, M2C_FIELD(a, s32 *, 0x78));"))[0] is None         # other field
    assert fp.rewrite(body("sub_DllField_0008F6EC(&rec_0, M2C_FIELD(a, s32 *, 0x7C), b->m_4);"))[0] is None      # third arg an expression
    # a plain-name third arg is m2c's r2 guess: rewritten to the owner (the game check in main() proves r2 = owner per call)
    t, n = fp.rewrite(body("sub_DllField_0008F6EC(&rec_0, M2C_FIELD(a, s32 *, 0x7C), b);"))
    assert n == 1 and "Unk_F36Pair f36p = { M2C_FIELD(a, s32 *, 0x7C), a };" in t, t
    assert fp.rewrite(body("sub_DllField_0008F6EC(p, M2C_FIELD(a, s32 *, 0x7C));"))[0] is None              # not &LOCAL
    assert fp.rewrite(body("sub_DllField_0008F6EC(&rec_0, M2C_FIELD(a, s32 *, 0x7C));", tail="    rec_0.m_4 = 1;"))[0] is None
    assert fp.rewrite(body("sub_DllField_0008F6EC(&rec_0, M2C_FIELD(a, s32 *, 0x7C));", tail="    sub_DllField_00000DC0(a, &rec_0);\n    sub_DllField_00000DC0(a, (s32 *)&q);"))[0] is None   # non-uniform consumer


if __name__ == "__main__":
    for k, f in sorted(globals().items()):
        if k.startswith("test_"):
            f()
            print("ok", k)
