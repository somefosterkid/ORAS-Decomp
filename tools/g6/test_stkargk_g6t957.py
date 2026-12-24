"""g6t957: stkobj.kconst / stackargs_game(konst=True): game stack words stored from registers holding a proven literal
(armcc keeps a literal shared by several calls in a callee-saved register) become literal arguments; and DECL reads
m2c's '/* compiler-managed */' declarations."""
import importlib.util
import sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
_s = importlib.util.spec_from_file_location("stkobj", str(HERE / "stkobj.py"))
v = importlib.util.module_from_spec(_s)
_s.loader.exec_module(v)
import argfill  # noqa: E402


def game(asm, start=0x100000, labels=()):
    ins = [argfill.Ins(start + 4 * i, *(l.split(None, 1) + [""])[:2]) for i, l in enumerate(asm)]
    return dict(ins=ins, labels=set(labels), delta=0, mod="code.bin", image=None, start=start, end=start + 4 * len(ins), idx={})


HEAD = '//! 0x00100000 sub_00100000\n#include "types.h"\nextern "C" s32 sub_00200000(s32, s32, s32, s32);\n'
PRO = ["push {r4, r5, r8, lr}", "sub sp, sp, #0x10"]
EPI = ["add sp, sp, #0x10", "pop {r4, r5, r8, pc}"]


def body(*lines):
    return HEAD + 'extern "C" void sub_00100000(s32 arg0) {\n' + "".join("    %s\n" % l for l in lines) + "}\n"


def test_kconst_straight_line_and_saved_register():
    g = game(PRO + ["mov r8, #0", "mov r4, #5", "str r4, [sp]", "bl #0x200000", "mov r4, r0", "str r8, [sp]", "str r4, [sp, #4]", "bl #0x200000"] + EPI)
    assert v.kconst(g, 4, 4) == 5                 # the mov in the straight line
    assert v.kconst(g, 7, 8) == 0                 # r8: one definition in the function (the pop is not one)
    assert v.kconst(g, 8, 4) is None              # r4 = r0: not a literal
    assert v.kconst(g, 7, 0) is None              # r0 after a call: unknown
    g = game(PRO + ["mov r1, #3", "str r1, [sp]", "bl #0x200000"] + EPI, labels={2})
    assert v.kconst(g, 3, 1) == 3                 # the definition sits at the label itself: still straight line
    g = game(PRO + ["mov r1, #3", "str r1, [sp]", "bl #0x200000"] + EPI, labels={3})
    assert v.kconst(g, 3, 1) is None              # a branch into the store: r1 not proven (scratch register)
    g = game(PRO + ["mov r8, #1", "mov r8, #2", "str r8, [sp]", "bl #0x200000"] + EPI, labels={4})
    assert v.kconst(g, 4, 8) is None              # two definitions of the saved register


def test_konst_fills_literal_words_all_sites():
    asm = PRO + ["mov r8, #0", "str r8, [sp]", "bl #0x200000", "mov r5, #0x7", "str r8, [sp]", "bl #0x200000"] + EPI
    src = body("sub_00200000(1, 2, 3, 4);", "arg0 = arg0 + 1;", "sub_00200000(5, 6, 7, arg0);")
    assert v.stackargs_game(src, game(asm)) == src            # no slot store: the plain rule leaves it
    t = v.stackargs_game(src, game(asm), konst=True)
    assert "sub_00200000(1, 2, 3, 4, 0);" in t and "sub_00200000(5, 6, 7, arg0, 0);" in t, t
    assert 'extern "C" s32 sub_00200000(s32, s32, s32, s32, s32);' in t


def test_konst_refused_for_a_register_value():
    asm = PRO + ["ldr r4, [r1, #8]", "str r4, [sp]", "bl #0x200000", "str r4, [sp]", "bl #0x200000"] + EPI
    src = body("sub_00200000(1, 2, 3, 4);", "sub_00200000(5, 6, 7, 8);")
    assert v.stackargs_game(src, game(asm), konst=True) == src


def test_konst_negative_and_large_literals():
    asm = PRO + ["mvn r8, #0", "str r8, [sp]", "bl #0x200000"] + EPI
    t = v.stackargs_game(body("sub_00200000(1, 2, 3, 4);"), game(asm), konst=True)
    assert "sub_00200000(1, 2, 3, 4, -1);" in t, t


def test_decl_compiler_managed_comment():
    assert v.DECL.match("    u8 sp0;                                         /* compiler-managed */").group(3) == "sp0"
    assert v.DECL.match("    u8* sp0;").group(2) == "u8*"
    assert v.DECL.match("    s32 sp4[2];").group(4) == "[2]"
    assert v.DECL.match("    return sp0;") is None          # not a declaration (made sp0's type unknown)


def test_konst_own_parameter_in_a_saved_register():
    asm = ["push {r4, r5, r8, lr}", "mov r4, r0", "sub sp, sp, #0x10", "str r4, [sp]", "bl #0x200000", "str r4, [sp]", "bl #0x200000"] + EPI
    src = body("sub_00200000(1, 2, 3, 4);", "sub_00200000(5, 6, 7, 8);")
    t = v.stackargs_game(src, game(asm), konst=True)
    assert "sub_00200000(1, 2, 3, 4, arg0);" in t and "sub_00200000(5, 6, 7, 8, arg0);" in t, t
    src = body("sub_00200000(1, 2, 3, 4);", "arg0 = 3;", "sub_00200000(5, 6, 7, 8);")
    assert v.stackargs_game(src, game(asm), konst=True) == src      # the draft reassigns the parameter: not spelled


def test_konst_narrow_slot_local():
    asm = PRO + ["str r4, [sp]", "bl #0x200000"] + EPI
    src = HEAD + 'extern "C" void sub_00100000(s32 arg0) {\n    u8 sp0;                     /* compiler-managed */\n    sp0 = (u8) arg0;\n    sub_00200000(1, 2, 3, 4);\n}\n'
    assert v.stackargs_game(src, game(asm)) == src
    t = v.stackargs_game(src, game(asm), konst=True)
    assert "sub_00200000(1, 2, 3, 4, (u8) arg0);" in t and "sub_00200000(s32, s32, s32, s32, u8);" in t and "sp0" not in t, t


def _stackagg():
    s = importlib.util.spec_from_file_location("stackagg", str(HERE / "stackagg.py"))
    m = importlib.util.module_from_spec(s)
    s.loader.exec_module(m)
    return m


def test_from_array_refuses_overlapping_span(tmp_path):
    sa = _stackagg()
    src = ('//! 0x00100000 sub_00100000\n#include "types.h"\nextern "C" void sub_00300000(s32 *);\n'
           'extern "C" void sub_00100000(void) {\n    s32 sp10[3];\n    s32 sp14;\n    sp10[0] = 1;\n    sub_00300000(&sp10[0]);\n}\n')
    why = []
    assert sa.from_array(src, inc=tmp_path, why=why) == (src, {})
    assert why and why[0][1] == "overlap", why
    ok = src.replace("    s32 sp14;\n", "")
    new, hd = sa.from_array(ok, inc=tmp_path)
    assert new != ok and "rec_10.m_0 = 1;" in new and len(hd) == 1, new


def test_konst_movw_movt_and_stack_address():
    asm = PRO + ["movw r1, #0x5678", "movt r1, #0x1234", "add r2, sp, #8", "str r1, [sp]", "str r2, [sp, #4]", "bl #0x200000"] + EPI
    src = HEAD + 'extern "C" void sub_00100000(s32 arg0) {\n    s32 sp8;\n    sub_00200000(1, 2, 3, 4);\n    arg0 = sp8;\n}\n'
    t = v.stackargs_game(src, game(asm), konst=True)
    assert "sub_00200000(1, 2, 3, 4, 0x12345678, &sp8);" in t and "sub_00200000(s32, s32, s32, s32, s32, s32 *);" in t, t
    src2 = src.replace("    s32 sp8;\n", "").replace("    arg0 = sp8;\n", "")
    assert v.stackargs_game(src2, game(asm), konst=True) == src2     # no local at sp+8 in the draft: not spelled


def test_konst_param_field_and_byte_pointer_offset():
    asm = ["push {r4, r5, r8, lr}", "mov r4, r0", "sub sp, sp, #0x10", "ldr r1, [r4, #0x10]", "add r2, r4, #0x90",
           "strd r1, r2, [sp]", "bl #0x200000"] + EPI
    src = (HEAD + 'extern "C" void sub_00100000(u8 *arg0) {\n    s32 t;\n    t = M2C_FIELD(arg0, s32 *, 0x10);\n'
           '    sub_00200000(1, 2, 3, t);\n}\n')
    t = v.stackargs_game(src, game(asm), konst=True)
    assert "sub_00200000(1, 2, 3, t, M2C_FIELD(arg0, s32 *, 0x10), arg0 + 0x90);" in t, t
    src2 = src.replace("M2C_FIELD(arg0, s32 *, 0x10)", "M2C_FIELD(arg0, s32 *, 0x14)")
    assert v.stackargs_game(src2, game(asm), konst=True) == src2     # the draft never spells that field: refused


def test_konst_slot_local_stored_on_both_arms():
    asm = PRO + ["str r4, [sp]", "bl #0x200000"] + EPI
    src = (HEAD + 'extern "C" void sub_00100000(s32 arg0) {\n    s32 sp0;\n    if (arg0 != 0) {\n        sp0 = 1;\n    } else {\n'
           '        sp0 = arg0 + 2;\n    }\n    sub_00200000(1, 2, 3, 4);\n}\n')
    assert v.stackargs_game(src, game(asm)) == src
    assert v.stackargs_game(src, game(asm), konst=True) == src
    t = v.stackargs_game(src, game(asm), konst=True, slots=True)
    assert "sub_00200000(1, 2, 3, 4, sp0);" in t and "sp0 = 1;" in t and "sub_00200000(s32, s32, s32, s32, s32);" in t, t
    src2 = src.replace("        sp0 = 1;\n", "").replace("        sp0 = arg0 + 2;\n", "")
    assert v.stackargs_game(src2, game(asm), konst=True, slots=True) == src2     # never stored: not passed


def test_slots_keep_store_read_after_the_call():
    asm = PRO + ["str r4, [sp]", "bl #0x200000"] + EPI
    src = (HEAD + 'extern "C" s32 sub_00100000(s32 arg0) {\n    s32 sp0;\n    sp0 = arg0 + 2;\n    sub_00200000(1, 2, 3, 4);\n'
           '    return sp0;\n}\n')
    assert v.stackargs_game(src, game(asm), konst=True) == src           # readafter: the plain move is refused
    t = v.stackargs_game(src, game(asm), konst=True, slots=True)
    assert "sp0 = arg0 + 2;" in t and "sub_00200000(1, 2, 3, 4, sp0);" in t and "return sp0;" in t, t


def test_float_pointer_parameters_are_core_words():
    assert v._fltparam("f32") and not v._fltparam("f32 *") and not v._fltparam("f64*")
    assert not v._is_float("&sp288", {"sp288": "f32"}) and not v._is_float("(f32 *)&rec_294", {})
    assert v._is_float("sp288", {"sp288": "f32"})
    text = 'extern "C" void sub_00200000(s32, f32 *, f32 *, f32 *);\n'
    c = v._call("    sub_00200000(1, &spA, &spB, &spC);", text, {"spA": "f32"})
    assert c and c[3] == 4, c


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
