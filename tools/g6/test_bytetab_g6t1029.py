"""g6t1029: bytetab.py retypes misaligned 4/2-byte data symbols as u8 tables. run: python3 -I tools/g6/test_bytetab_g6t1029.py"""
import importlib.util
from pathlib import Path

HERE = Path(__file__).resolve().parent
_spec = importlib.util.spec_from_file_location("bytetab_t", HERE / "bytetab.py")
bt = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(bt)


def test_ghidra_int_index():
    src = '#include "types.h"\nextern int data_00007B12;\nvoid f(u32 i) {\n    (&data_00007B12)[i] = 1;\n}\n'
    new, why = bt.apply(src)
    assert "extern u8 data_00007B12[];" in new and "data_00007B12[i] = 1;" in new


def test_m2c_byte_view_and_pointer():
    src = ('#include "types.h"\nextern s32 data_DllX_0000400A;\ns32 f(s32 i, u8 **o) {\n'
           '    *o = &data_DllX_0000400A + i;\n    return *((u8 *)&data_DllX_0000400A + (i * 2));\n}\n')
    new, why = bt.apply(src)
    assert "return data_DllX_0000400A[(i * 2)];" in new and "*o = data_DllX_0000400A + i;" in new


def test_aligned_symbol_untouched():
    src = '#include "types.h"\nextern s32 data_00007B10;\ns32 f() { return (&data_00007B10)[1]; }\n'
    assert bt.apply(src)[0] is None
    src2 = '#include "types.h"\nextern s16 data_00007B12;\ns32 f() { return data_00007B12; }\n'
    assert bt.apply(src2)[0] is None        # 2-aligned s16 is fine


def test_value_read_refused():
    src = '#include "types.h"\nextern int data_00616EAD;\ns32 f() { return data_00616EAD + 1; }\n'
    new, why = bt.apply(src)
    assert new is None and "value read" in why


if __name__ == "__main__":
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            f()
    print("ok")
