"""g6t1517: a 32-bit divide by a constant must stay 32 bits.  python3 tools/g6/test_m2csdiv_g6t1517.py"""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).parent), str(Path(__file__).parents[1])]
from m2c_draft import byte_s32, sdiv32, udiv_magic

CASES = [
    ("a = ((arg1 - 0xAC00) / 588) - ((arg1 - 0xAC00) / 4932501502);", "a = ((s32) (arg1 - 0xAC00) / 588);"),
    ("b = ((((t - u) / 21) - ((t - u) / 11274289149)) * -0x15);", "b = ((((s32) (t - u) / 21)) * -0x15);"),
    ("c = (x->a / 0x100000000) - (x->a / 7);", "c = ((s32) (x->a) / -7);"),
    ("d = y + (z / 4932501502);", "d = y + ((s32) (z) >> 31);"),
    ("e = (s64) v / 4932501502;", "e = (s64) v / 4932501502;"),
    ("f = ((s64) v) / 4932501502;", "f = ((s64) v) / 4932501502;"),
    ("g = n / 1000000000;", "g = n / 1000000000;"),
    ("h = n / 10;", "h = n / 10;"),
]
B = "    u8 temp_r0;\n\n    temp_r0 = arg0->unk4;\n    if (temp_r0 >= 3) {}\n"
assert byte_s32(B) == B.replace("u8 temp_r0;", "s32 temp_r0;")
for keep in (B.replace("temp_r0 = arg0->unk4;", "temp_r0 = f();"), B.replace(">= 3", "== 3"), B + "    temp_r0 += 1;\n"):
    assert byte_s32(keep) == keep, keep
assert udiv_magic("((u32) MULTU_HI(sp4, 0x4924924A) >> 2)") == "((u32) (sp4) / 14)"
assert udiv_magic("((u32) MULTU_HI(a, 0x12345678) >> 2)") == "((u32) MULTU_HI(a, 0x12345678) >> 2)"
bad = [(i, sdiv32(i)) for i, want in CASES if sdiv32(i) != want]
for i, got in bad:
    print("FAIL", i, "->", got)
print("%d of %d ok" % (len(CASES) - len(bad), len(CASES)))
sys.exit(1 if bad else 0)
