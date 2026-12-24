"""g6t1161: aliascopy (struct copies over two bases) and undeflocal (stack words read but never written). No game data."""
import sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import aliascopy as A
import undeflocal as U

PRE = '//! 0x00100000 f\n#include "types.h"\n\nextern "C" void g(s32 *, f32, f32);\n\nextern "C" void f(u8 *arg0, u8 *arg1, s32 arg2) {\n'


def one(body):
    return dict((l, t) for l, t in reversed(A.variants(PRE + body + "}\n"))).get("all", "")


def test_first_word_on_the_old_base():
    t = one("    temp_r0 = arg0 + 0x78;\n    temp_lr = arg1 + 0xB0;\n"
            "    M2C_FIELD(arg1, s32 *, 0xB0) = (s32) M2C_FIELD(arg0, s32 *, 0x78);\n"
            "    CopyBlockTo<u32, 7>((u32 *) &M2C_FIELD(temp_lr, s32 *, 4), (const u32 *) &M2C_FIELD(temp_r0, s32 *, 4));\n")
    assert ", 8>(&M2C_FIELD(arg1, " in t and "0xB0), &M2C_FIELD(arg0, " in t and t.count("CopyBlockTo") == 1


def test_float_copy_into_split_locals_is_a_vec3():
    t = one("    f32 sp0;\n    f32 sp4;\n    f32 sp8;\n    temp_r1 = arg0 + 0x30;\n    sp0 = M2C_FIELD(arg0, f32 *, 0x30);\n"
            "    sp4 = M2C_FIELD(temp_r1, f32 *, 4);\n    sp8 = M2C_FIELD(temp_r1, f32 *, 8);\n    sp4 *= 2.0f;\n")
    assert "Vec3 sp0;" in t and "sp0 = M2C_FIELD(arg0, Vec3 *, 0x30);" in t and "sp0.y *= 2.0f;" in t and '#include "Vec3.h"' in t


def test_pointer_word_is_no_u32_block():
    assert not one("    M2C_FIELD(arg1, u8 **, 0) = M2C_FIELD(arg0, u8 **, 0);\n    M2C_FIELD(arg1, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4);\n"
                   "    M2C_FIELD(arg1, s32 *, 8) = M2C_FIELD(arg0, s32 *, 8);\n")


def test_overlapping_shift_is_left_alone():
    assert not one("    M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 4);\n    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 8);\n"
                   "    M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(arg0, s32 *, 0xC);\n")


def test_other_type_keeps_its_bits():
    t = one("    f32 sp0;\n    f32 sp4;\n    s32 sp8;\n    sp0 = M2C_FIELD(arg0, f32 *, 0);\n    sp4 = M2C_FIELD(arg0, f32 *, 4);\n"
            "    sp8 = M2C_FIELD(arg0, s32 *, 8);\n    arg2 = sp8;\n")
    assert "arg2 = M2C_FIELD(&sp0, s32 *, 8);" in t         # never a float-to-int conversion


INS = ["push {r1, r2, r4, lr}", "sub sp, sp, #0x10", "add r0, sp, #0", "bl #0x100"]


def test_undefined():
    t = PRE + "    s32 sp4;\n    s32 sp8;\n    s32 spC;\n    sp4 = 1;\n    g(&sp8, 0.0f, 0.0f);\n    arg2 = sp4 + spC;\n}\n"
    assert [x[0] for x in U.undefined(t)] == ["spC"]


def test_homes_and_param():
    hm, size = U.homes(INS)
    assert hm == {0x10: 1, 0x14: 2} and size == 0x20
    t = PRE + "    s32 sp14;\n    arg0[0] = sp14;\n}\n"
    assert "arg0[0] = arg2;" in U.fix_home(t, hm, U.undefined(t))
    assert U.param_regs(["f32 a", "u8 *b", "s64 c", "s32 d"]) == {0: 1, 2: 2}


def test_object_behind_the_pointer():
    t = PRE + "    s32 sp0;\n    s32 sp8;\n    g(&sp0, 0.0f, 0.0f);\n    g(0, M2C_FIELD(&sp0, f32 *, 4), sp8);\n}\n"
    new, hd = U.fix_objects(t, U.undefined(t), set())
    assert not hd and "Vec3 rec_0;" not in new              # sp0 itself is an int word: no float vector
    t = t.replace("s32 sp0;", "f32 sp0;").replace("g(s32 *", "g(f32 *")
    new, hd = U.fix_objects(t, U.undefined(t), set())
    assert not hd and "Vec3 rec_0;" in new and "g(0, rec_0.y, rec_0.z);" in new


if __name__ == "__main__":
    for n, f in list(globals().items()):
        if n.startswith("test_"):
            f()
    print("ok")
