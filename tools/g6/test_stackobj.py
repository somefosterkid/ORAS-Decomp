"""python3 -I tools/g6/test_stackobj.py: stackobj (g6t820) scan / shape / apply on synthetic text (no game data)"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("stackobj", HERE / "stackobj.py")
S = importlib.util.module_from_spec(spec)
spec.loader.exec_module(S)

V3 = S._vec(3)
REC = ("Unk_RecT", "Unk_RecT.h", [(0, 4, "u32", "m_0"), (4, 4, "u32", "m_4"), (8, 4, "f32", "m_8"), (12, 4, "u32", "m_C")], 16)


def run(text, recs):
    """apply with the callee records given by name instead of the game image"""
    S.seeds = lambda head, body, module: {k: (r, 0) for k, r in recs.items()}
    return S.apply(text, "main")


def test_scan():
    f = S.scan(["vstr s0, [r0]", "vstr s1, [r0, #4]", "vstr s2, [r0, #8]", "bx lr"], "r0")
    assert f == [(0, 4, "f32"), (4, 4, "f32"), (8, 4, "f32")], f
    assert S.shape(f, ('code.bin', 0x100000))[0] == "Vec3"
    f = S.scan(["push {r4, lr}", "mov r4, r1", "bl #0x100", "vstmia r4, {s0, s1, s2, s3}", "pop {r4, pc}"], "r1")
    assert S.shape(f, ('code.bin', 0x100000))[0] == "Vec4", f
    # a vtable (address constant) stored through the pointer: a class with virtuals, no record
    assert S.scan(["ldr r1, [pc, #8]", "str r1, [r0]", "str r2, [r0, #4]", "bx lr"], "r0") is None
    # one word only: an out scalar, no object
    assert S.scan(["str r1, [r0]", "bx lr"], "r0") is None
    # the pointer is dead after a call: later stores through r0 are another object's
    assert S.scan(["str r1, [r0]", "bl #0x100", "str r1, [r0, #4]", "bx lr"], "r0") is None
    # mixed widths: a record named by the callee; plain words only: no type without a caller vote
    f = S.scan(["stm r0, {r1, r3}", "vstr s0, [r0, #8]", "strne r2, [r0, #0xc]", "bx lr"], "r0")
    assert S.shape(f, ('code.bin', 0x123456))[0] == "Unk_Rec16_00123456", f
    assert S.shape([(0, 4, "u32"), (4, 4, "u32"), (8, 4, "u32")], ('DllX', 0x1)) is None
    assert S.shape([(4 * i, 4, "f32") for i in range(5)], ('DllX', 0x1)) is None
    assert S.shape([(4 * i, 4, "f32") for i in range(12)], ('DllX', 0x1))[0] == "Mtx34"


def test_forward():
    fwd = []
    assert S.scan(["push {r4, lr}", "mov r1, r0", "mov r0, r2", "bl #0x100200", "pop {r4, pc}"], "r0", fwd) is None
    assert fwd == [(0x100200, "r1")], fwd
    assert not S._touches(["mov r1, r0", "bl #0x100200", "bx lr"], "r0")
    assert S._touches(["mov r4, r0", "bl #0x100200", "str r0, [r4, #4]", "bx lr"], "r0")


def test_loads():
    # a callee that only READS three floats through r1: the caller's object is a Vec3 passed by address
    f = S.scan(["vldr s0, [r1]", "vldr s1, [r1, #4]", "vldr s2, [r1, #8]", "vstr s0, [r0, #0x10]", "bx lr"], "r1")
    assert S.shape(f, ('DllX', 0x1))[0] == "Vec3", f
    # a loaded word used as an address is a pointer field: no record
    assert S.scan(["ldr r2, [r0]", "ldr r3, [r0, #4]", "ldr r2, [r2, #8]", "bx lr"], "r0") is None
    # mixed fields the callee only reads may be the head of a larger class: no generated type
    f = S.scan(["ldr r2, [r0]", "vldr s0, [r0, #4]", "bx lr"], "r0")
    assert f and S.shape(f, ('DllX', 0x1)) is None, f


def test_alias():
    t = HEAD + ("    f32 sp0;\n    f32 sp4;\n    f32 sp8;\n    u8 *temp_r1;\n"
                "    temp_r1 = arg0 + 0x28;\n    sp0 = M2C_FIELD(arg0, f32 *, 0x28);\n    sp4 = M2C_FIELD(temp_r1, f32 *, 4);\n"
                "    sp8 = M2C_FIELD(temp_r1, f32 *, 8);\n    return sub_main_00100020(2, &sp0);\n}\n")
    n = run(t, {0: V3})
    assert "    sp0 = M2C_FIELD(arg0, Vec3 *, 0x28);\n" in n and "sub_main_00100020(s32, Vec3 *);" in n, n


HEAD = ('#include "types.h"\nextern "C" s32 sub_main_00100010(s32 *, s32);\nextern "C" s32 sub_main_00100020(s32, s32 *);\n'
        'extern "C" s32 sub_main_00100000(u8 *arg0) {\n')


def test_copy():
    t = HEAD + ("    s32 sp0;\n    s32 sp4;\n    s32 sp8;\n    s32 spC;\n    s32 sp10;\n"
                "    sub_main_00100010(&sp10, 1);\n"
                "    sp0 = M2C_FIELD(&sp10, s32 *, 0);\n    sp4 = M2C_FIELD(&sp10, s32 *, 4);\n"
                "    sp8 = M2C_FIELD(&sp10, s32 *, 8);\n    spC = M2C_FIELD(&sp10, s32 *, 0xC);\n"
                "    return sub_main_00100020(2, &sp0);\n}\n")
    n = run(t, {0x10: REC})
    assert "    Unk_RecT sp0;\n    Unk_RecT sp10;\n" in n, n
    assert "    sp0 = sp10;\n" in n and "M2C_FIELD" not in n, n
    assert "sub_main_00100010(Unk_RecT *, s32);" in n and "sub_main_00100020(s32, Unk_RecT *);" in n, n
    assert '#include "Unk_RecT.h"\n' in n and "s32 sp4" not in n


def test_fields():
    t = HEAD + ("    f32 sp10;\n    f32 sp14;\n    s32 sp18;\n    f32 sp1C;\n"
                "    sub_main_00100010(&sp10, 1);\n    sp1C = sp10 + sp14 + sp18;\n    return 0;\n}\n")
    n = run(t, {0x10: V3})
    # sp18 is never assigned (the callee fills it): the s32 is declare_slots' default, the word is the field
    assert "    Vec3 sp10;\n    f32 sp1C;\n" in n and "sp1C = sp10.x + sp10.y + sp10.z;" in n, n
    # a word the draft assigns as an integer keeps its bits (no value conversion through a float field)
    t2 = t.replace("    return 0;", "    sp18 = 5;\n    return 0;")
    n2 = run(t2, {0x10: V3})
    assert "M2C_FIELD(&sp10, s32 *, 0x8) = 5;" in n2 and "sp10.x + sp10.y + M2C_FIELD(&sp10, s32 *, 0x8)" in n2, n2


def test_refused():
    # the address goes somewhere a Vec3 * can not: left alone
    t = HEAD + "    f32 sp10;\n    f32 *p;\n    p = &sp10;\n    sub_main_00100010(&sp10, 1);\n    return 0;\n}\n"
    assert run(t, {0x10: V3}) == t
    # another call site of the same callee passes something else: the extern can not become Vec3 *
    t = HEAD + "    f32 sp10;\n    sub_main_00100010(&sp10, 1);\n    sub_main_00100010(M2C_FIELD(arg0, s32 **, 4), 1);\n    return 0;\n}\n"
    assert run(t, {0x10: V3}) == t
    # a word declared in a nested block (a scoped kept draft) or as an array
    t = HEAD + "    f32 sp10;\n    if (arg0) {\n        f32 sp14;\n        sp14 = 1.0f;\n    }\n    sub_main_00100010(&sp10, 1);\n    return 0;\n}\n"
    assert run(t, {0x10: V3}) == t
    t = HEAD + "    f32 sp10[3];\n    sub_main_00100010(&sp10, 1);\n    return 0;\n}\n"
    assert run(t, {0x10: V3}) == t
    # no record: nothing to do
    assert run(t, {}) == t


def test_ghidra():
    t = ('#include "types.h"\nextern "C" void sub_main_00100010(float *param_1,int param_2);\n'
         'extern "C" float sub_main_00100000(int param_1)\n{\n  float fStack_20;\n  float fStack_1c;\n  undefined4 uStack_18;\n'
         '  int iStack_10;\n\n  sub_main_00100010(&fStack_20,param_1);\n  iStack_10 = 2;\n'
         '  return fStack_20 + fStack_1c + uStack_18;\n}\n')
    S.seeds = lambda head, body, module: {0: (V3, 0)}
    n = S.apply(t, "main")
    assert "  Vec3 fStack_20;\n  int iStack_10;\n" in n, n
    assert "return fStack_20.x + fStack_20.y + fStack_20.z;" in n and "sub_main_00100010(Vec3 *, int param_2);" in n, n
    assert not __import__("re").search(r"\bsp[0-9A-F]+\b", n), n
    # a word the draft holds as an integer and assigns: no spelling without a cast, left alone
    t2 = t.replace("  iStack_10 = 2;", "  uStack_18 = 2;")
    assert S.apply(t2, "main") == t2


if __name__ == "__main__":
    for k, f in sorted(globals().items()):
        if k.startswith("test_"):
            f()
            print("ok", k)
