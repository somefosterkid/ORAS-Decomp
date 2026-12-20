"""tests for scout_g6t881_poolword (loaded by path) on a synthetic image: fixed and left-alone cases."""
import importlib.util, os, struct
HERE = os.path.dirname(os.path.abspath(__file__))
spec = importlib.util.spec_from_file_location("pw881", os.path.join(HERE, "scout_g6t881_poolword.py"))
m = importlib.util.module_from_spec(spec); spec.loader.exec_module(m)

BASE = 0x00100000


def image(words):
    b = bytearray(0x2000)
    struct.pack_into("<I", b, 0x100800 - BASE, 0xE59F0078)      # ldr r0, [pc, #0x78] -> slot 0x100880
    struct.pack_into("<I", b, 0x100804 - BASE, 0xED9F0A1E)      # vldr s0, [pc, #0x78] -> slot 0x100884
    for a, v in words.items():
        struct.pack_into("<I", b, a - BASE, v)
    return bytes(b)


def test_fixed():
    # function at rev2 0x100800 (tree 0x100900, d = 0x100); slot 0x100880 holds 0x3F000000, image[slot - d] is code
    img = image({0x100880: 0x3F000000, 0x100780: 0xE1A01105})
    scope = {"0X00100900": (0x100800, 0x100)}
    t = "//! 0x00100900 sub_main_00100900\n  uVar1 = ((undefined4)0xE1A01105);\n  x = 0xE1A01105U;\n"
    new, seen, n = m.fix(t, scope, img)
    assert (seen, n) == (1, 1) and "0xE1A01105" not in new and new.count("0x3F000000") == 2 and "x = 0x3F000000;" in new


def test_pointer_becomes_tree_symbol():
    img = image({0x100880: 0x00100F00, 0x100780: 0xE1A01105})
    scope = {"0X00100900": (0x100800, 0x100)}
    t = '//! 0x00100900 sub_main_00100900\n#include "types.h"\n  p = ((int *)0xE1A01105U);\n'
    new, seen, n = m.fix(t, scope, img, tree=lambda a: a + 0x100)
    assert n == 1 and "p = ((int *)(u32)data_00101000);" in new and '#include "types.h"\nextern u8 data_00101000[];\n' in new
    # the name is already in the draft, or the address has no tree address: left alone
    assert m.fix(t + "  q = data_00101000;\n", scope, img, tree=lambda a: a + 0x100)[2] == 0
    assert m.fix(t, scope, img, tree=lambda a: None)[2] == 0


def test_left_alone():
    scope = {"0X00100900": (0x100800, 0x100)}
    t = "//! 0x00100900 sub_main_00100900\n  uVar1 = ((undefined4)0xE1A01105);\n"
    # two slots that disagree
    assert m.fix(t, scope, image({0x100880: 1, 0x100780: 0xE1A01105, 0x100884: 2, 0x100784: 0xE1A01105}))[2] == 0
    # no slot explains the constant, a CRO row, a row with no shift
    assert m.fix(t, scope, image({}))[2] == 0
    assert m.fix(t.replace("0x00100900", "DllX:0x00100900"), scope, image({0x100880: 5, 0x100780: 0xE1A01105})) [2] == 0
    assert m.fix(t, {"0X00100900": (0x100900, 0x100)}, image({0x100980: 5, 0x100980 - 0: 0xE1A01105}))[2] == 0
    # a word of the span no pc-relative load reads is not a slot
    assert m.fix(t, scope, image({0x100890: 5, 0x100790: 0xE1A01105}))[2] == 0


if __name__ == "__main__":
    for k, v in sorted(globals().items()):
        if k.startswith("test_"):
            v(); print("ok", k)
