"""g6t774: thisadj marks helpers (mangled thunk names, marker placement)."""
import importlib.util
from pathlib import Path

_spec = importlib.util.spec_from_file_location("thisadj_t774", str(Path(__file__).resolve().parent / "thisadj.py"))
T = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(T)


def test_mangle():
    assert T.mangle_thunk(56, "Unk_DllField_vtable_0010AB3C", "D1Ev") == "_ZThn56_N28Unk_DllField_vtable_0010AB3CD1Ev"
    assert T.mangle_thunk(116, "Foo", "4PollEPv") == "_ZThn116_N3Foo4PollEPv"


def test_add_marker_dtor():
    src = "#include \"x.h\"\n\nFoo::~Foo() {}\n"
    got = T.add_marker(src, "Foo", "M:0x1", "_ZThn8_N3FooD0Ev")
    assert got == "#include \"x.h\"\n\n//! M:0x1 _ZThn8_N3FooD0Ev\nFoo::~Foo() {}\n"
    assert T.add_marker(src + "Foo::~Foo(int) {}\n", "Foo", "M:0x1", "s") is None   # two definitions: refused


def test_add_marker_anchor():
    src = "//! M:0x2 _ZN3Foo4PollEPv\nbool Foo::Poll(void *p) {}\n"
    got = T.add_marker(src, "Foo", "M:0x3", "_ZThn116_N3Foo4PollEPv", "//! M:0x2 _ZN3Foo4PollEPv")
    assert got.splitlines()[1] == "//! M:0x3 _ZThn116_N3Foo4PollEPv"
    assert T.add_marker(src, "Foo", "M:0x3", "s", "//! M:0x9 nothing") is None


if __name__ == "__main__":
    test_mangle(); test_add_marker_dtor(); test_add_marker_anchor(); print("ok")
