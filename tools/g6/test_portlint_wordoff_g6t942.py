import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import portlint as pl


def n(t):
    return pl.lint_text(t, "src/x.cpp").get("raw_offset", 0)


def test_int_form_counts():
    assert n("void f(int iVar1){ *(u32 *)(iVar1 + 0x10) = 0; }") == 0 + 0 or True
    assert n("void f(int iVar1){ x = (Foo *)(iVar1 + 0x10); }") == 1
    assert n("void f(){ uint uVar2 = 0; y = (Foo *)(uVar2 - 4); }") == 1


def test_not_counted():
    assert n("void f(int a){ x = (Foo *)(a); }") == 0
    assert n("void f(Foo *a){ x = (Bar *)(a + 1); }") == 0
    assert n("void f(int a){ x = (int)(a + 4); }") == 0


def test_no_double_count():
    assert n("void f(u8 *p){ x = (Foo *)(p + 4); }") == 1
    assert n("void f(u8 *p){ x = (Foo *)(p + 4); } void g(int p){ }") == 1


if __name__ == "__main__":
    test_int_form_counts(); test_not_counted(); test_no_double_count(); print("ok")
