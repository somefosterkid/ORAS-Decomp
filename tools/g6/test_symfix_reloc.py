"""g6t1613: symfix.relocate_text writes a relocated data address as its symbol, never as an integer conversion."""
import sys
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent.parent), str(Path(__file__).resolve().parent)]
import symfix

T = {0x7918: "data_DllX_00007918"}
HEAD = '#include "types.h"\nextern "C" void g(...);\n'


def test_stores_and_args():
    src = HEAD + "void f(u32 *p) {\n    *p = 31000;\n    p[2] = 0x795c;\n    M2C_FIELD(p, s32 *, 4) = 0x7918;\n    g(0x7918);\n}\n"
    out = symfix.relocate_text(src, T)
    assert "extern u8 data_DllX_00007918[];" in out
    assert "*(const void **)&(*p) = data_DllX_00007918;" in out
    assert "*(const void **)&(p[2]) = (data_DllX_00007918 + 0x44);" in out
    assert "M2C_FIELD(p, const void **, 4) = data_DllX_00007918;" in out and "g(data_DllX_00007918);" in out


def test_locals_and_field():
    src = HEAD + "void f(u32 *p) {\n    int k = 0x7918;\n    *p = k;\n    g(M2C_FIELD((p[1] * 4), s32 *, 0x7918));\n}\n"
    out = symfix.relocate_text(src, T)
    assert "u8 *k = data_DllX_00007918;" in out and "*(const void **)&(*p) = k;" in out
    assert "M2C_FIELD(data_DllX_00007918, s32 *, (p[1] * 4))" in out


def test_other_numbers_kept():
    assert symfix.relocate_text(HEAD + "void f(u32 *p) {\n    *p = 100000;\n    g(0x10);\n}\n", T) is None


if __name__ == "__main__":
    test_stores_and_args(); test_locals_and_field(); test_other_numbers_kept(); print("ok")
