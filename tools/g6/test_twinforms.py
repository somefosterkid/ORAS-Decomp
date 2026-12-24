#!/usr/bin/env python3
"""test_twinforms.py: one test per form, the draft shape from a real row (g6t1199 / g6t1193)"""
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(1, str(Path(__file__).resolve().parents[1]))
import twinforms as t

# DllField:0x000DE04C: the game materialises 0 before the guard
CONST = '''extern "C" int sub_DllField_00000BD0(int);
extern "C" void sub_DllField_000DE04C(undefined4 param_1,undefined4 *param_2)
{
  int iVar1 = sub_DllField_00000BD0(*param_2);
  if (iVar1 != 0) {
    SetFrame_000DE04C(iVar1, 0);
  }
}
'''
# DllBattle 9D690: a table address as a raw number
DATA = '''extern "C" u8 sub_DllBattle_0009D690(s32 i)
{
  return *(u8 *)(0xD9460 + i);
}
'''
# DllField:0x00045AC4: load and store of one s16 counter
COUNTER = '''extern "C" s32 sub_DllField_00045AC4(u8 *arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x10) + 1;
    M2C_FIELD(arg0, s16 *, 0x10) = temp_r1;
    return temp_r1;
}
'''
# DllField 0x45100: one vector split into 8 + 4 bytes
STACK = '''extern "C" void f(u8 *p)
{
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [4];

  Get(auStack_20, p);
  Set(p, auStack_18);
}
'''


class Forms(unittest.TestCase):
    def test_const(self):
        out = dict(t.const_variants(CONST, "sub_DllField_000DE04C", [0]))
        self.assertTrue(any("int kHeld0 = 0;" in v and "iVar1, kHeld0" in v for v in out.values()))
        helper = [v for k, v in out.items() if k.startswith("helper:")]
        self.assertTrue(any("static inline void TwinHeld(int iVar1, int kHeld)" in v and "TwinHeld(iVar1, 0);" in v for v in helper))

    def test_const_in_prelude_helper(self):
        text = """static u32 PackedFlags(u32 v) {
    u32 flags = v & 0xFFF;
    if (v == 0xFF) {
        flags = 1;
    }
    return flags;
}
bool g(u32 v) {
    return PackedFlags(v) != 0;
}
"""
        out = dict(t.const_variants(text, "g", [1]))
        self.assertTrue(any("bool kHeld1 = true;" in v and "flags = kHeld1;" in v for v in out.values()))

    def test_const_leaves_offsets(self):
        self.assertEqual(t.replace_value("x = M2C_FIELD(a, s32 *, 0x10) + a[0x10];", 0x10, "k")[1], 0)
        self.assertEqual(t.replace_value("Call(a, 0x10);", 0x10, "k"), ("Call(a, k);", 1))

    def test_data(self):
        out = dict(t.data_variants(DATA, "sub_DllBattle_0009D690", {0xD9460: "data_DllBattle_000D9460"}))
        self.assertIn('extern "C" u8 data_DllBattle_000D9460[];', out["data:u8"])
        self.assertIn("(data_DllBattle_000D9460 + i)", out["data:u8"])
        self.assertNotIn("0xD9460", out["data:u8"])

    def test_counter(self):
        out = [v for _, v in t.counter_variants(COUNTER, "sub_DllField_00045AC4")]
        self.assertIn("s16 *count = &M2C_FIELD(arg0, s16 *, 0x10);", out[0])
        self.assertIn("(*count) = temp_r1;", out[0])

    def test_stack(self):
        out = dict(t.stack_variants(STACK, "f"))
        v = next(v for v in out.values() if "undefined1 twinVec[12];" in v and "Get(twinVec, p);" in v)
        self.assertIn("Set(p, (twinVec + 8));", v)


if __name__ == "__main__":
    unittest.main()
