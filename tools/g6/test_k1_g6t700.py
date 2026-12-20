"""tests of k1_g6t700 (SIMD routine lifter): synthetic instruction lists only, no game bytes."""
import importlib.util
from pathlib import Path
spec = importlib.util.spec_from_file_location("k1_g6t700", str(Path(__file__).resolve().parent / "k1_g6t700.py"))
k1 = importlib.util.module_from_spec(spec); spec.loader.exec_module(k1)


def L(*texts, base=0x100):
    return [(base + 4 * n, t) for n, t in enumerate(texts)]


POOL = {0x100 + 8 + 0x30: 0x01010101}
ROUTINE = L("push {r0, lr}",              # 100
            "ldr r2, [r0, #8]",           # 104
            "ldr r0, [r0, #4]",           # 108
            "ldr r4, [pc, #0x2c]",        # 10C -> pool 0x13C... adjusted below
            "str r2, [sp, #-4]!",         # 110
            "ldr r6, [r0, #-0x400]",      # 114  loop
            "ldr r3, [r0]",               # 118
            "uhadd8 ip, r6, r3",          # 11C
            "uqsub8 sl, r6, r3",          # 120
            "usub8 sl, sl, r4",           # 124
            "sel r6, r3, ip",             # 128
            "str r6, [r0], #4",           # 12C
            "ldr r1, [sp]",               # 130
            "subs r1, r1, #4",            # 134
            "strgt r1, [sp]",             # 138
            "bgt #0x114",                 # 13C
            "add sp, sp, #4",             # 140
            "pop {r0, pc}")               # 144


def word(a):
    assert a == 0x10C + 8 + 0x2c, hex(a)
    return 0x01010101


def test_lift_shape():
    text, flds = k1.lift("Mod:0x00000100", ROUTINE, word, "sub_Mod_00000100")
    assert flds == ((4, "p8"), (8, "u32"))
    name = k1.struct_name(flds)
    assert 'extern "C" %s *sub_Mod_00000100(%s *ctx0)' % (name, name) in text
    assert "r12 = __uhadd8(r6, r3);" in text and "r6 = __sel(r3, r12);" in text
    assert "r4 = 0x1010101u;" in text
    assert "r6 = *(u32 *)(p_r0 - 0x400);" in text
    assert "*(u32 *)p_r0 = r6;" in text and "p_r0 = p_r0 + 0x4;" in text      # post-indexed store
    assert "if ((s32)r1 > 0) goto L_114;" in text and "L_114:" in text
    assert "return ctx_r0;" in text and "ctx_s8 = ctx0;" in text                 # the pushed argument comes back
    assert "__asm" not in text and "#pragma" not in text


def test_header_roundtrip():
    f = ((4, "p8"), (8, "u32"))
    h = k1.header_text([f])
    assert "u32 unk00;" in h and "u8 *f04;" in h and "u32 f08;" in h
    assert k1.parse_header(h) == [f]


def refused(lines, why):
    try:
        k1.lift("Mod:0x00000100", lines, word, "sub_Mod_00000100")
    except k1.Refuse as e:
        assert why in str(e), str(e)
        return
    raise AssertionError("not refused")


def test_refusals():
    refused(L("bl #0x4000", "bx lr"), "unsupported instruction")                     # a call: not a leaf routine
    refused(L("uhadd8 r0, r4, r5", "bx lr"), "used before any definition")       # r4 never set
    refused(L("vadd.f32 s0, s0, s1", "bx lr"), "unknown instruction")
    refused(L("mov r1, #0", "movs r0, r1", "mov r0, #3", "bxne lr", "bx lr"), "compared value changes")


def test_stack_depth_follows_branches():
    # code after the epilogue still addresses the frame (DllTitle 0x00000C38 shape)
    lines = L("push {r0, lr}", "str r1, [sp, #-4]!", "cmp r1, #0", "ble #0x11c", "ldr r0, [sp]", "add sp, sp, #4",
              "pop {r0, pc}", "str r1, [sp]", "b #0x110")
    spin = k1.sp_flow(lines)
    assert spin[0x11C] == -12 and spin[0x118] == -8
    text, _ = k1.lift("Mod:0x00000100", lines, word, "sub_Mod_00000100")
    assert "sC = arg1;" in text


if __name__ == "__main__":
    for n, f in sorted(globals().items()):
        if n.startswith("test_"):
            f(); print("ok", n)
