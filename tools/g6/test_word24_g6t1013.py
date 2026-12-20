"""g6t1013: m2c's s24/u24 stack-slot declarations become s32/u32 (they failed every draft with #20)."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
spec = importlib.util.spec_from_file_location("m2c_draft_t", HERE / "m2c_draft.py")
D = importlib.util.module_from_spec(spec)
spec.loader.exec_module(D)


def test_declarations_widen():
    c = "void f(void) {\n    s8 spC;\n    s24 sp10;\n    u8 sp13;\n\tu24 sp20[2];\n    sp10 = 0;\n}\n"
    w = D.word24(c)
    assert "    s32 sp10;\n" in w and "\tu32 sp20[2];\n" in w
    assert "s24" not in w and "u24" not in w
    assert "    u8 sp13;\n" in w and "    s8 spC;\n" in w


def test_other_text_kept():
    c = "    x = vs24 + s24x;\n    /* s24 sp10 in a comment */\n    f32 s24;\n"
    assert D.word24(c) == c




def _draftfix():
    sp = importlib.util.spec_from_file_location("draftfix_t", HERE / "draftfix.py")
    m = importlib.util.module_from_spec(sp)
    sp.loader.exec_module(m)
    return m


def test_fnptr167_repeated_type():
    F = _draftfix()
    text = "void f(u8 *arg0) {\n    s32 *temp_r0_7;\n    u8 *temp_r0_6;\n    u8 **var_r5_2;\n}\n"
    line = ("    M2C_FIELD(*var_r5_2, s32 (**)(u8 **, s32, u8 *, u8 *, f32), 0x64)"
            "(var_r5_2, M2C_FIELD(arg0, s32 *, 0x6C), temp_r0_7, temp_r0_6, 1.0f);")
    msg = 'argument of type "s32 *" is incompatible with parameter of type "u8 *"'
    new = F.fnptr167(line, msg, text)
    assert new and "s32 (**)(u8 **, s32, s32 *, u8 *, f32)" in new
    assert F.fnptr167(line, msg) is None                # no text: ambiguous, refused as before
    both = text.replace("u8 *temp_r0_6;", "s32 *temp_r0_6;")
    two = F.fnptr167(line, msg, both)                   # both arguments s32 *: both parameters follow
    assert two and "s32 (**)(u8 **, s32, s32 *, s32 *, f32)" in two
    none = text.replace("s32 *temp_r0_7;", "u16 *temp_r0_7;")
    none = none.replace("u8 *temp_r0_6;", "u16 *temp_r0_6;")
    assert F.fnptr167(line, msg, none) is None          # no argument of the reported type: refused


def test_vcallarg_cast_pointer():
    F = _draftfix()
    text = "void f(u8 *arg0) {\n    u8 **var_r0_9;\n}\n"
    line = ("    M2C_FIELD(*var_r0_9, s32 (**)(u8 **, s32, s32, f32), 0x64)"
            "(var_r0_9, M2C_FIELD(arg0, s32 *, 0x6C), (s32 *)((u8 *)(&data_DllBattle_00012ABC) - 0xC), 16.0f);")
    lines = [line]
    msg = 'argument of type "s32 *" is incompatible with parameter of type "s32"'
    assert F.vcallarg167(lines, 1, msg, line, text) == "vcallarg"
    assert "s32 (**)(u8 **, s32, s32 *, f32)" in lines[0]
    assert F._cast_ptr("(s32 *)(a) + (b)", "s32 *") is False      # not one cast expression
    assert F._cast_ptr("(u8 *)(x)", "s32 *") is False


if __name__ == "__main__":
    test_vcallarg_cast_pointer()
    test_declarations_widen()
    test_other_text_kept()
    test_fnptr167_repeated_type()
    print("ok")
