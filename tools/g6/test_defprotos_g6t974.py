"""tests for defprotos / defproto_var (g6t974; tools loaded by path)."""
import importlib.util
from pathlib import Path


def _load(name):
    spec = importlib.util.spec_from_file_location(name, Path(__file__).with_name(name + ".py"))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


D = _load("defprotos")
V = _load("defproto_var")


def test_parse_class_pointer_is_void():
    assert D.parse("void sub_00365234(void *unused, Unk_main_LytHolder *h, u32 id, const Unk_main_V3 *v)") == \
        ("00365234", "void", ["void *unused", "void *h", "u32 id", "const void *v"])


def test_parse_float_return_and_ghidra_types():
    assert D.parse("f32 sub_00365460(void *unused, void *h, u32 id)")[1] == "f32"
    assert D.parse('extern "C" uint sub_main_00100000(undefined4 a, uint *b)') == \
        ("00100000", "u32", ["u32 a", "u32 *b"])


def test_parse_refuses_unsafe():
    assert D.parse("void sub_00100000(Vec3 v)") is None          # class by value
    assert D.parse("void sub_00100000(Vec3 &v)") is None
    assert D.parse("void sub_00100000(int a, ...)") is None
    assert D.parse("Foo::Foo()") is None


def test_head_skips_preamble():
    lines = ["//! 0x00100000 sub_main_00100000", "typedef u8 undefined;", "",
             'extern "C" void sub_main_00100000(u32 a)', "{", "}"]
    assert D._head(lines, 0) is None
    assert D._byname(lines, 0, "00100000") == ("00100000", "void", ["u32 a"])


def test_codegen_filter():
    old = 'extern "C" s32 sub_DllX_00000180(u8 *, int);\nvoid f() { sub_DllX_00000180(p, 1); }\n'
    ptr = 'extern "C" s32 sub_DllX_00000180(void *a0, int a1);\nvoid f() { sub_DllX_00000180(p, 1); }\n'
    nar = 'extern "C" s32 sub_DllX_00000180(void *a0, u8 a1);\nvoid f() { sub_DllX_00000180(p, 1); }\n'
    pad = 'extern "C" s32 sub_DllX_00000180(void *a0, int a1);\nvoid f() { sub_DllX_00000180(p, 0); }\n'
    assert not V.codegen(old, ptr)
    assert V.codegen(old, nar)
    assert V.codegen(old.replace("p, 1", "p"), pad)


if __name__ == "__main__":
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            f()
    print("ok")
