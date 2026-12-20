"""g6t917: stkobj variants (m2c scalar stack locals grown to the object the draft reads)."""
import importlib.util
from pathlib import Path
_s = importlib.util.spec_from_file_location("stkobj", str(Path(__file__).resolve().parent / "stkobj.py"))
v = importlib.util.module_from_spec(_s)
_s.loader.exec_module(v)

SRC = """#include "types.h"
void f(u8 *arg0, s32 *arg5) {
    s32 sp8;
    s32 sp18;
    f32 sp28;
    s32 sp40;
    u8 *temp_r1;
    M2C_FIELD(&sp8, s32 *, 0) = (s32) M2C_FIELD(arg5, s32 *, 0);
    M2C_FIELD(&sp8, s32 *, 4) = (s32) M2C_FIELD(arg5, s32 *, 4);
    M2C_FIELD(&sp8, s32 *, 8) = (s32) M2C_FIELD(arg5, s32 *, 8);
    g(arg0, &sp8, sp8);
    temp_r1 = arg0 + 0x1C;
    M2C_FIELD(&sp18, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
    M2C_FIELD(&sp18, s32 *, 4) = (s32) M2C_FIELD(temp_r1, s32 *, 4);
    M2C_FIELD(&sp18, s32 *, 8) = (s32) M2C_FIELD(temp_r1, s32 *, 8);
    h(&sp18, M2C_FIELD(&sp18, f32 *, 4));
    M2C_FIELD(&sp28, f32 *, 4) = sp28 + 1.0f;
    M2C_FIELD(&sp28, f32 *, 8) = 0.0f;
    k(&sp28);
    M2C_FIELD(&sp40, s32 *, 4) = 2;
    g2(sp40);
}"""


def test_array_and_copy():
    d = dict(v.variants(SRC))
    t = d["stkobj"]
    assert "    s32 sp8[3];" in t
    assert "CopyBlockTo<s32, 3>((s32 *) &sp8[0], (const s32 *) &M2C_FIELD(arg5, s32 *, 0x0));" in t
    assert "g(arg0, &sp8[0], sp8[0]);" in t
    assert '#include "InlineCopy.h"' in t
    assert "    s32 sp40[2];" in t and "sp40[1] = 2;" in t


def test_vec3_with_alias():
    t = dict(v.variants(SRC))["stkobj"]
    assert "    Vec3 sp18;" in t
    assert "sp18 = M2C_FIELD(arg0, Vec3 *, 0x1C);" in t
    assert "h((s32 *) &sp18, sp18.y);" in t
    assert "    Vec3 sp28;" in t and "sp28.y = sp28.x + 1.0f;" in t and "k(&sp28.x);" in t
    assert '#include "Vec3.h"' in t


def test_no_merge():
    t = v.rewrite(SRC, merge=False)
    assert "sp8[0] = (s32) M2C_FIELD(arg5, s32 *, 0);" in t and "CopyBlockTo" not in t
    assert "    s32 sp18[3];" in t and "M2C_FIELD(sp18, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);" in t


ABS = """#include "types.h"
void f(u8 *arg0, f32 a) {
    f32 sp8;
    f32 spC;
    f32 sp10;
    s32 sp14;
    s32 sp18;
    s8 sp1C;
    s32 sp20;
    s32 sp24;
    spC = a;
    sp8 = M2C_FIELD(arg0, f32 *, 4);
    sp10 = 0.0f;
    g(&sp8);
    sp18 = 3;
    sp1C = 1;
    h(arg0, &sp14);
    sp24 = 1;
    k(sp20);
}"""


def test_absorb_members():
    d = dict(v.variants(ABS))
    t = d["stkobj"]
    assert "    Vec3 sp8;" in t and "sp8.y = a;" in t and "sp8.z = 0.0f;" in t and "g(&sp8.x);" in t
    assert "    f32 spC;" not in t and "    f32 sp10;" not in t
    assert "    s32 sp14[3];" in t and "sp14[1] = 3;" in t and "M2C_FIELD(sp14, s8 *, 0x8) = 1;" in t and "h(arg0, &sp14[0]);" in t
    assert "sp24 = 1;" in t and "    s32 sp20;" in t          # sp20 is read, its address is not passed: sp24 stays
    assert "stkobjn" not in d                                  # nothing to grow without the absorb step


def test_never_past_next_slot():
    src = SRC.replace("M2C_FIELD(&sp40, s32 *, 4) = 2;\n    g2(sp40);", "M2C_FIELD(&sp8, s32 *, 0x10) = 2;")
    t = dict(v.variants(src))["stkobj"]
    assert "    s32 sp8;" in t and "M2C_FIELD(&sp8, s32 *, 0x10) = 2;" in t      # 5 words would run into sp18: left alone


def test_gap_variant_and_untouched():
    src = SRC.replace("    s32 sp40;\n", "    s32 sp40;\n    s32 sp50;\n").replace("M2C_FIELD(&sp40, s32 *, 4) = 2;", "M2C_FIELD(&sp40, s32 *, 4) = 2;\n    k(&sp40, sp50);")
    d = dict(v.variants(src))
    assert "    s32 sp40[4];" in v.rewrite(src, gap=True) and "    s32 sp40[2];" in d["stkobj"]
    assert v.variants("void f() {\n    s32 sp8;\n    g(&sp8);\n}") == []


def test_byte_access_blocks():
    src = "void f() {\n    s32 sp8;\n    M2C_FIELD(&sp8, s32 *, 4) = 1;\n    M2C_FIELD(&sp8, M2C_WEIRD *, 4) = 1;\n}"
    assert v.variants(src) == []


ARGS = """#include "types.h"
extern "C" s32 sub_A(...);
extern "C" void sub_B(u8 *, s32, s32, s32, s32);
extern "C" void sub_C(u8 *, s32, s32, s32);
void f(u8 *arg0, s32 arg1, f32 arg_s0) {
    s32 sp4;
    s32 spC;
    s32 sp10;
    u8 **temp_r0;
    s32 temp_r5;
    M2C_FIELD(&sp4, s32 *, 0) = -1;
    M2C_FIELD(&sp4, s32 *, 4) = arg1;
    temp_r5 = M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32, u8 *, s32, f32, s32), 0x108)(temp_r0, arg1, arg0 + 0x254, 0, arg_s0, 0);
    sp4 = temp_r5;
    sub_B(arg0, 1, 2, 3, 4);
    sp10 = 7;
    sub_A(arg0, 1, 2, 3, arg_s0, 5);
    spC = 9;
    sub_C(arg0, 1, 2, 3);
}"""


def test_stack_args_virtual_and_direct():
    t = dict(v.variants(ARGS))["stkarg"]
    assert "(**)(u8 **, s32, u8 *, s32, f32, s32, s32, s32), 0x108)(temp_r0, arg1, arg0 + 0x254, 0, arg_s0, 0, -1, arg1);" in t
    assert "M2C_FIELD(&sp4" not in t
    assert 'extern "C" void sub_B(u8 *, s32, s32, s32, s32, s32);' in t and "sub_B(arg0, 1, 2, 3, 4, temp_r5);" in t
    assert "    s32 sp4;" not in t


def test_stack_args_slot_must_line_up():
    t = dict(v.variants(ARGS))["stkarg"]
    assert "sp10 = 7;" in t and "sub_A(arg0, 1, 2, 3, arg_s0, 5);" in t      # sp10 is not the slot after one stack word
    assert "spC = 9;" in t and "sub_C(arg0, 1, 2, 3);" in t                    # spC is not slot 0


def test_stack_args_need_four_register_args_and_no_flow():
    src = ARGS.replace("sub_C(arg0, 1, 2, 3);", "sub_C(arg0, 1, 2, 3);\n    sp0 = 1;\n    if (arg1) goto block_1;\n    sub_C(arg0, 1, 2, 3);").replace("    s32 spC;", "    s32 spC;\n    s32 sp0;")
    t = dict(v.variants(src))["stkarg"]
    assert "sp0 = 1;" in t
    src = "extern \"C\" s32 sub_A(...);\nvoid f(u8 *arg0) {\n    s32 sp0;\n    sp0 = 1;\n    sub_A(arg0, 2);\n}"
    assert v.variants(src) == []
    src = "extern \"C\" s32 sub_A(...);\nvoid f(u8 *arg0) {\n    s32 sp0;\n    sp0 = 1;\n    sub_A(arg0, 2, 3, 4);\n}"
    assert "sub_A(arg0, 2, 3, 4, 1);" in dict(v.variants(src))["stkarg"]


def test_write_only_local_is_not_grown():
    src = "void f() {\n    s32 sp8;\n    M2C_FIELD(&sp8, s32 *, 0) = 1;\n    M2C_FIELD(&sp8, s32 *, 4) = 1;\n    g();\n}"
    assert "stkobj" not in dict(v.variants(src))


def test_absorb_array_and_narrow_base():
    src = "void f(u8 *arg0) {\n    s32 sp14[3];\n    s32 sp20;\n    u8 sp24;\n    u8 sp30;\n    u8 sp31;\n    s16 sp32;\n    sp20 = 1;\n    sp24 = 2;\n    g(&sp14[0]);\n    sp31 = 3;\n    sp32 = 4;\n    h(&sp30);\n}"
    t = dict(v.variants(src))["stkobj"]
    assert "    s32 sp14[5];" in t and "sp14[3] = 1;" in t and "M2C_FIELD(sp14, u8 *, 0x10) = 2;" in t and "g(&sp14[0]);" in t
    assert "    u8 sp30[4];" in t and "sp30[1] = 3;" in t and "M2C_FIELD(sp30, s16 *, 0x2) = 4;" in t and "h(&sp30[0]);" in t
    assert "sp20;" not in t and "sp31;" not in t


def test_copy_of_pointer_words():
    src = "void f(u8 *arg0) {\n    u8 *sp38;\n    M2C_FIELD(&sp38, u8 **, 0) = M2C_FIELD(arg0, u8 **, 0x100);\n    M2C_FIELD(&sp38, u8 **, 4) = M2C_FIELD(arg0, u8 **, 0x104);\n    g(&sp38);\n}"
    t = dict(v.variants(src))["stkobj"]
    assert "    u8 *sp38[2];" in t and "CopyBlockTo<u8 *, 2>((u8 * *) &sp38[0], (u8 * const *) &M2C_FIELD(arg0, u8 * *, 0x100));" in t


def test_absorb_same_scope_only():
    src = "void f(u8 *arg0) {\n    s32 sp24;\n    sp24 = 2;\n    {\n        s32 sp20;\n        g(&sp20);\n    }\n}"
    assert v.variants(src) == []


def test_stack_args_narrow_slot():
    src = "extern \"C\" s32 sub_A(...);\nvoid f(u8 *arg0, u8 *arg1) {\n    u8 sp0;\n    s32 sp4;\n    sp0 = M2C_FIELD(arg1, u8 *, 3);\n    sp4 = 2;\n    sub_A(arg0, 2, 3, 4);\n}"
    assert "sub_A(arg0, 2, 3, 4, M2C_FIELD(arg1, u8 *, 3), 2);" in dict(v.variants(src))["stkarg"]
    src = src.replace("    u8 sp0;", "    u8 sp0;\n    u8 sp1;").replace("sp4 = 2;", "sp4 = 2;\n    sp1 = 1;")
    assert "stkarg" not in dict(v.variants(src))      # a byte at sp+1: a record, not arguments


GH = """#include "types.h"
extern "C" void sub_A(undefined4 *, undefined1 *);
void f(u8 *param_1, float *param_2)
{
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined1 auStack_38 [40];
  int iStack_10;
  int iStack_c;

  uStack_50 = *(undefined4 *)(param_1 + 0x1c);
  uStack_4c = *(undefined4 *)(param_1 + 0x20);
  uStack_48 = 1;
  fStack_40 = 1.0f;
  fStack_3c = *param_2;
  sub_A(&uStack_50,auStack_38);
  sub_B(&fStack_44);
  iStack_c = 3;
  sub_C(iStack_10);
}"""


def test_ghidra_absorb():
    d = dict(v.variants(GH))
    t = d["stkobjgh"]
    assert "  undefined4 uStack_50[3];" in t and "uStack_50[0] = *(undefined4 *)(param_1 + 0x1c);" in t
    assert "uStack_50[1] = *(undefined4 *)(param_1 + 0x20);" in t and "*(undefined1 *)((u8 *)uStack_50 + 8) = 1;" in t
    assert "sub_A(&uStack_50[0],auStack_38);" in t
    assert "  Vec3 fStack_44;" in t and "fStack_44.y = 1.0f;" in t and "fStack_44.z = *param_2;" in t and "sub_B(&fStack_44.x);" in t
    assert "iStack_c = 3;" in t and "  int iStack_c;" in t        # iStack_10 is read, its address is not passed
    assert "uStack_4c;" not in t and "fStack_3c;" not in t


def test_ghidra_same_scope_only():
    src = "void f(void)\n{\n  int iStack_c;\n\n  iStack_c = 3;\n  if (g()) {\n    int iStack_10;\n    h(&iStack_10);\n  }\n}"
    assert v.variants(src) == []


if __name__ == "__main__":
    n = 0
    for k, f in sorted(globals().items()):
        if k.startswith("test_") and callable(f):
            f()
            n += 1
    print("ok %d tests" % n)
