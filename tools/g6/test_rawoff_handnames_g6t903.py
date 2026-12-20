"""g6t903: rawoff transforms hand-draft spellings (u8* self, (u32*)(self + K)); landlint treats both per-function prefixes as blob layouts."""
import importlib.util, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]


def load(name):
    spec = importlib.util.spec_from_file_location(name + "_t903", HERE / (name + ".py"))
    m = importlib.util.module_from_spec(spec); spec.loader.exec_module(m); return m


SRC = '''//! 0x00100000 sub_main_00100000
#include "types.h"
extern "C" void sub_main_00100000(u8* self, u32 v)
{
    *(u32*)(self + 0x28) = v;
    *(u16*)(self + 0x2C) = 1;
}
'''


def test_handnames():
    ro = load("rawoff")
    new, heads, done = ro.do_file("src/main/x.cpp", text=SRC)
    assert done == ["sub_main_00100000"], done
    assert "self->m_28 = v;" in new and "self->m_2c = 1;" in new, new
    assert "Unk_sub_main_00100000_Arg0 *self" in new, new
    h = heads["include/main/Unk_sub_main_00100000_Arg0.h"]
    assert "u32 m_28;" in h and "u16 m_2c;" in h


def test_a0_clash_left_alone():
    ro = load("rawoff")
    src = SRC.replace("= v;", "= v; u32 a0 = 0; (void)a0;")
    new, heads, done = ro.do_file("src/main/x.cpp", text=src)
    assert done == [] and new == src


def test_pointer_member():
    ro = load("rawoff")
    src = SRC.replace("*(u16*)(self + 0x2C) = 1;", "*(u16*)(*(u8**)(self + 0x30) + 2) = 1; *(void**)(self + 0x34) = 0;")
    new, heads, done = ro.do_file("src/main/x.cpp", text=src)
    assert done == ["sub_main_00100000"], new
    assert "self->m_30->m_2 = 1;" in new and "self->m_34 = 0;" in new, new
    h = heads["include/main/Unk_sub_main_00100000_Arg0.h"]
    assert "Unk_sub_main_00100000_Arg0_30 *m_30;" in h and "void *m_34;" in h, h


def test_perfunc_prefixes():
    ll = load("landlint")
    assert "// per-function argument layout: x".startswith(ll.PERFUNC)
    assert "// per-function layout x".startswith(ll.PERFUNC)
    assert not "// shared class".startswith(ll.PERFUNC)


if __name__ == "__main__":
    test_handnames(); test_a0_clash_left_alone(); test_pointer_member(); test_perfunc_prefixes(); print("ok")
