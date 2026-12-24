"""tests for hostslice bucketing (loads the tool by path)."""
import importlib.util
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import importmap

spec = importlib.util.spec_from_file_location("hostslice", Path(__file__).with_name("hostslice.py"))
hs = importlib.util.module_from_spec(spec)
spec.loader.exec_module(hs)

SDK = {"001235A8": ("compile-as-is", "sdk"), "0011F074": ("host-libc", "sdk")}
MARK = {"f_DllBag_00001000": "DllBag:0x00001000", "sub_00200000": "0x00200000"}
IMP = {("DllBag", "00000228"): ("code.bin", "001235A8", "sub_001235A8"),
       ("DllBox", "00000260"): ("code.bin", "002FFAAC", "_ZdlPv"),
       ("DllX", "000001E0"): ("DllY", "00000400", "")}


def b(sym, dem, mod=""):
    return hs.bucket_undef(sym, dem, mod, SDK, MARK, IMP)[0]


def test_import_stubs(monkeypatch):
    # g6t1544: a symbol carries the stub's MAIN offset, imports.csv is keyed on the Rev 2 one (bucket_undef translates)
    monkeypatch.setattr(importmap, "stub_rev2", lambda version, module, main: {("DllBag", 0x228): 0x228,
                        ("DllBox", 0x268): 0x260, ("DllX", 0x1E0): 0x1E0}.get((module, main)))
    assert b("_Z17f_DllBag_00000228Pv", "f_DllBag_00000228(void*)") == "import_stub:sdk:compile-as-is"
    assert b("_Z17f_DllBox_00000268Pv", "f_DllBox_00000268(void*)") == "import_stub:runtime"
    assert b("_Z15f_DllX_000001e0v", "f_DllX_000001e0()") == "import_stub:cro"   # lowercase hex name


def test_codebin_and_tree():
    assert b("_Z12sub_0011F074v", "sub_0011F074()") == "sdk:host-libc"
    assert b("_Z12sub_00200000v", "sub_00200000()") == "codebin_game:in_tree"
    assert b("_Z12sub_00300000v", "sub_00300000()") == "codebin_game:not_in_tree"
    assert b("_Z17f_DllBag_00001000v", "f_DllBag_00001000()") == "cro_func:in_tree"
    assert b("data_DllBag_00000010", "data_DllBag_00000010") == "cro_data"


def test_classes_runtime():
    assert b("_ZdlPv", "operator delete(void*)") == "runtime"
    assert b("_ZnwmP13Unk_main_Heap", "operator new(unsigned long, Unk_main_Heap*)") == "game_placement_new"
    assert b("_ZTV3Foo", "vtable for Foo") == "vtable_rtti"
    assert b("_ZN3Foo3vf2Ev", "Foo::vf2()") == "vslot_not_in_tree"
    assert b("_ZN3FooD1Ev", "Foo::~Foo()") == "method_not_in_tree"
    assert b("abs_30000000", "abs_30000000") == "absolute_address"
    assert b("g_Table", "g_Table") == "named_data_not_in_tree"


def test_errors():
    assert hs.bucket_error("'operator new' takes type size_t ('unsigned long') as 1st parameter") == "lp64_size_t"
    assert hs.bucket_error("cast from pointer to smaller type 'u32' (aka 'unsigned int') loses information") == "lp64_ptr_int"
    assert hs.bucket_error("unknown type name 'Foo'") == "missing_decl"


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
