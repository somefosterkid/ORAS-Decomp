#!/usr/bin/env python3
"""tests of k1_g6t697.py (no game data: synthetic instruction lists and draft text)."""
import sys, importlib.util
from pathlib import Path
HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("k1_g6t697", str(HERE / "k1_g6t697.py"))
k = importlib.util.module_from_spec(spec); spec.loader.exec_module(k)

CTOR = [("str", "r1, [r0, #0x24]"), ("str", "r1, [r0, #0x28]"), ("ldr", "r3, [r0, #0x2c]"), ("str", "r1, [r0, #0x30]"),
        ("and", "r3, r3, #0xc0000000"), ("bic", "r3, r3, #0xc0000000"), ("str", "r3, [r0, #0x2c]")]
KIND1 = [("ldr", "r1, [r4, #8]"), ("and", "r1, r1, #0xc0000000"), ("bic", "r1, r1, #0xc0000000"),
         ("orr", "r1, r1, #0x40000000"), ("str", "r1, [r4, #8]")]
STACK = [("ldr", "r1, [sp, #0xec]"), ("and", "r1, r1, #0xc0000000"), ("bic", "r1, r1, #0xc0000000"), ("str", "r1, [sp, #0xec]")]

GH = """//@flags: O2
//! 0x00000000 f
#include "types.h"
extern "C" void f(undefined4 *param_1,undefined4 param_2)
{
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = param_2;
  return;
}
"""
M2C = """//! 0x00000000 f
#include "types.h"
extern "C" void f(u8 *temp_r0) {
    M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x2C) & 0xC0000000 & ~0xC0000000);
}
"""


def main():
    assert k.in_claim("0x002BA940") and not k.in_claim("0x00100000") and not k.in_claim("DllField:0x00000010")
    assert k.bits_offsets(CTOR) == {0x2c}
    assert k.bits_offsets(KIND1) == set(), "kind != 0 (orr) is another constructor: not rewritten"
    assert k.bits_offsets(STACK) == set(), "stack locals are not addressed by offset in a draft"
    new, n = k.gen_text(GH, {0x2c})
    assert n == 1, n
    assert "((nw::ut::MoveArray<void *> *)&param_1[9])->InitEmpty();" in new, new
    assert "param_1[8] = 0;" in new and "param_1[0xd] = param_2;" in new and "param_1[0xb]" not in new
    assert k.HEADER in new and "//@flags" not in new
    new, n = k.gen_text(M2C, {0x2c})
    assert n == 1 and "((nw::ut::MoveArray<void *> *)&M2C_FIELD(temp_r0, s32 *, 0x24))->InitEmpty();" in new, new
    assert "0xC0000000" not in new
    # refused: the bits word is not one the game clears with and+bic; a byte-pointer base indexed as words; 3 of 4 stores
    assert k.gen_text(GH, {0x40}) == (GH, 0)
    assert k.gen_text(GH.replace("undefined4 *param_1", "u8 *param_1"), {0x2c})[1] == 0
    assert k.gen_text(GH.replace("  param_1[0xc] = 0;\n", ""), {0x2c})[1] == 0
    # a call between the stores ends the run
    assert k.gen_text(GH.replace("  param_1[10] = 0;\n", "  param_1[10] = 0;\n  g();\n  x = 1;\n  y = 2;\n  z = 3;\n  w = 4;\n  v = 5;\n  u = 6;\n  t = 7;\n"), {0x2c})[1] == 0
    print("test_k1_g6t697: ok")


if __name__ == "__main__":
    main()
