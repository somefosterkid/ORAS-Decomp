"""g6t928: stkobj.game_sites / stackargs_game (stack arguments counted at the game's bl site) on synthetic functions."""
import importlib.util
import sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
_s = importlib.util.spec_from_file_location("stkobj", str(HERE / "stkobj.py"))
v = importlib.util.module_from_spec(_s)
_s.loader.exec_module(v)
import argfill  # noqa: E402


def game(asm, start=0x100000):
    """a game function from 'mnemonic operands' lines (4 bytes each)"""
    ins = [argfill.Ins(start + 4 * i, *(l.split(None, 1) + [""])[:2]) for i, l in enumerate(asm)]
    return dict(ins=ins, labels=set(), delta=0, mod="code.bin", image=None, start=start, end=start + 4 * len(ins), idx={})


HEAD = '//! 0x00100000 sub_00100000\n#include "types.h"\nextern "C" s32 sub_00200000(s32, s32, s32, s32);\nextern "C" s32 sub_00300000(s32 *);\n'
PRO = ["push {r4, lr}", "sub sp, sp, #0x10"]
EPI = ["add sp, sp, #0x10", "pop {r4, pc}"]


def kinds(asm):
    return [k for _, k in v.game_sites(game(PRO + asm + EPI))]


def test_sites_str_and_stm():
    assert kinds(["str r4, [sp]", "str r5, [sp, #4]", "bl #0x200000", "bl #0x200000"]) == [["w", "w"], []]
    assert kinds(["add lr, sp, #4", "str r4, [sp]", "stm lr, {r5, r6}", "bl #0x200000"]) == [["w", "w", "w"]]
    assert kinds(["strd r4, r5, [sp]", "vstr s0, [sp, #8]", "blx r3"]) == [["w", "w", "w"]]


def test_sites_local_object_is_not_an_argument():
    # the address goes to the callee (out-parameter), a callee-saved register holds it, or the slot is read back
    assert kinds(["str r4, [sp]", "mov r0, sp", "bl #0x300000"]) == [[]]
    assert kinds(["mov r4, sp", "bl #0x300000", "str r5, [sp]", "str r5, [sp, #4]", "mov r0, r4", "bl #0x300000"]) == [[], []]
    assert kinds(["str r4, [sp]", "bl #0x200000", "ldr r0, [sp]", "bl #0x200000"]) == [[], []]
    assert kinds(["str r4, [sp]", "str r4, [sp, #4]", "bl #0x200000", "add r0, sp, #4", "bl #0x300000"]) == [["w"], []]
    assert kinds(["str r4, [sp]", "bl #0x200000", "str r5, [sp]", "ldr r0, [sp]", "bl #0x200000"]) == [["w"], []]


def test_sites_moving_sp_refused():
    assert v.game_sites(game(PRO + ["bl #0x200000", "push {r0, r1}", "bl #0x200000"] + EPI)) is None


G2 = PRO + ["str r4, [sp]", "str r5, [sp, #4]", "bl #0x200000", "str r4, [sp]", "str r5, [sp, #4]", "bl #0x200000"] + EPI


def body(*lines):
    return HEAD + 'extern "C" void sub_00100000(s32 arg0) {\n    s32 sp0;\n    s32 sp4;\n    s32 t;\n' + "".join("    %s\n" % l for l in lines) + "}\n"


def test_fill_slot_local_used_elsewhere():
    # sp0 is also a temporary later (not write-only: the stkarg rule skips it); the game's two sites take 2 stack words
    src = body("sp4 = 1;", "sp0 = arg0;", "sub_00200000(1, 2, 3, 4);", "sp0 = 7;", "sp4 = sp0 + 1;", "sub_00200000(5, 6, 7, 8);")
    assert v.stackargs(src) == src
    t = v.stackargs_game(src, game(G2))
    # the second site's sp4 value reads the slot local sp0: refused there, so no site is rewritten (one prototype)
    assert t == src, t
    src = body("sp4 = 1;", "sp0 = arg0;", "sub_00200000(1, 2, 3, 4);", "sp0 = 7;", "sp4 = 9;", "sub_00200000(5, 6, 7, 8);", "sp0 = 3;", "t = sp0 + 1;")
    assert v.stackargs(src) == src
    t = v.stackargs_game(src, game(G2))
    assert "sub_00200000(1, 2, 3, 4, arg0, 1);" in t and "sub_00200000(5, 6, 7, 8, 7, 9);" in t and "t = sp0 + 1;" in t and "s32 sp0;" in t, t


def test_fill_all_sites_and_prototype():
    src = body("sp4 = 1;", "sp0 = arg0;", "sub_00200000(1, 2, 3, 4);", "sp0 = 7;", "sp4 = t;", "sub_00200000(5, 6, 7, 8);")
    t = v.stackargs_game(src, game(G2))
    assert "sub_00200000(1, 2, 3, 4, arg0, 1);" in t and "sub_00200000(5, 6, 7, 8, 7, t);" in t, t
    assert 'extern "C" s32 sub_00200000(s32, s32, s32, s32, s32, s32);' in t
    assert "sp0" not in t and "sp4" not in t


def test_refused_when_a_site_has_no_store():
    src = body("sp4 = 1;", "sp0 = arg0;", "sub_00200000(1, 2, 3, 4);", "sub_00200000(5, 6, 7, 8);")
    assert v.stackargs_game(src, game(G2)) == src


def test_refused_when_slot_read_after_the_call():
    src = body("sp4 = 1;", "sp0 = arg0;", "sub_00200000(1, 2, 3, 4);", "t = sp0;", "sp0 = 7;", "sp4 = t;", "sub_00200000(5, 6, 7, 8);")
    assert v.stackargs_game(src, game(G2)) == src


def test_branch_between_store_and_call():
    ok = body("sp4 = 1;", "sp0 = arg0;", "if (arg0 != 0) {", "    t = 3;", "}", "sub_00200000(1, 2, 3, t);", "sp0 = 7;", "sp4 = 2;", "sub_00200000(5, 6, 7, 8);")
    t = v.stackargs_game(ok, game(G2))
    assert "sub_00200000(1, 2, 3, t, arg0, 1);" in t, t
    bad = ok.replace("    t = 3;", "    arg0 = 3;")       # the stored value changes before the call
    assert v.stackargs_game(bad, game(G2)) == bad
    cond = body("if (arg0 != 0) {", "    sp4 = 1;", "    sp0 = arg0;", "}", "sub_00200000(1, 2, 3, 4);", "sp0 = 7;", "sp4 = 2;", "sub_00200000(5, 6, 7, 8);")
    assert v.stackargs_game(cond, game(G2)) == cond     # a conditional store does not dominate the call


def test_float_and_short_calls_refused():
    f = body("sp4 = 1;", "sp0 = 1.5f;", "sub_00200000(1, 2, 3, 4);", "sp0 = 7;", "sp4 = 2;", "sub_00200000(5, 6, 7, 8);")
    assert v.stackargs_game(f, game(G2)) == f
    short = body("sp4 = 1;", "sp0 = arg0;", "sub_00200000(1, 2, 3);", "sp0 = 7;", "sp4 = 2;", "sub_00200000(5, 6, 7);").replace("(s32, s32, s32, s32);", "(s32, s32, s32);")
    assert v.stackargs_game(short, game(G2)) == short


def test_nested_call_line():
    src = HEAD + 'extern "C" void sub_00400000(s32, s32);\nextern "C" void sub_00100000(s32 arg0) {\n    s32 sp0;\n    sp0 = 5;\n    sub_00400000(arg0, sub_00200000(1, 2, 3, 4));\n}\n'
    g = game(PRO + ["str r4, [sp]", "bl #0x200000", "bl #0x400000"] + EPI)
    t = v.stackargs_game(src, g)
    assert "sub_00400000(arg0, sub_00200000(1, 2, 3, 4, 5));" in t and "sp0" not in t, t


def test_argument_words_a_fold_took_for_an_object():
    # stkobj / stackagg folded sp0, sp4 into an array or a record (sp0 is a local object in another block): the game's
    # bl site still says they are this call's stack words
    arr = body("sp4 = 1;", "sp0 = arg0;", "sub_00200000(1, 2, 3, 4);", "sp0 = 7;", "sp4 = 9;", "sub_00200000(5, 6, 7, 8);", "sp0 = 0;", "sp4 = 0;", "sub_00300000(&sp0);")
    arr = arr.replace("    s32 sp0;\n    s32 sp4;\n", "    s32 sp0[2];\n").replace("sp4 = ", "M2C_FIELD(sp0, s32 *, 4) = ").replace("sp0 = ", "sp0[0] = ").replace("(&sp0)", "(sp0)")
    assert "sp0[0] = arg0;" in arr and "M2C_FIELD(sp0, s32 *, 4) = 1;" in arr
    t = v.stackargs_game(arr, game(G2 + ["mov r0, sp", "bl #0x300000"]))
    assert "sub_00200000(1, 2, 3, 4, arg0, 1);" in t and "sub_00200000(5, 6, 7, 8, 7, 9);" in t, t
    assert "sp0[0] = 0;" in t and "M2C_FIELD(sp0, s32 *, 4) = 0;" in t and "sub_00300000(sp0);" in t      # the object's own stores stay
    # the object is passed on right after the second call (no new stores): the words are the object's, nothing moves
    live = arr.replace("    sp0[0] = 0;\n    M2C_FIELD(sp0, s32 *, 4) = 0;\n", "")
    assert v.stackargs_game(live, game(G2 + ["mov r0, sp", "bl #0x300000"])) == live


def test_record_form_unknown_field_type_refused():
    rec = body("rec_0.m_4 = 1;", "rec_0.m_0 = arg0;", "sub_00200000(1, 2, 3, 4);", "rec_0.m_0 = 7;", "rec_0.m_4 = 9;", "sub_00200000(5, 6, 7, 8);")
    rec = rec.replace("    s32 sp0;\n    s32 sp4;\n", "    Unk_Rec8_g6t928_no_such_header rec_0;\n")
    assert "Unk_Rec8_g6t928_no_such_header rec_0;" in rec
    assert v.stackargs_game(rec, game(G2)) == rec           # the field type is not known: no argument is spelled
    v._RECF["Unk_Rec8_g6t928_no_such_header"] = {0: "s32", 4: "s32"}
    t = v.stackargs_game(rec, game(G2))
    assert "sub_00200000(1, 2, 3, 4, arg0, 1);" in t and "sub_00200000(5, 6, 7, 8, 7, 9);" in t, t


if __name__ == "__main__":
    n = 0
    for k, f in sorted(globals().items()):
        if k.startswith("test_") and callable(f):
            f()
            n += 1
    print("ok", n)
