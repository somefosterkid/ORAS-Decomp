"""tests for k2_g6t703 (miner signature) and k2_g6t703_relptr (scout); run: python3 -I tools/g6/test_k2_g6t703.py"""
import sys
import unittest
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import k2_g6t703 as M
import k2_g6t703_relptr as K

HEAD = '//! 0x1 f\n#include "types.h"\n'
GH1 = HEAD + '''void f(int *param_1) {
  int iVar4;
  iVar4 = *(int *)(*param_1 + 0x18);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *param_1 + 0x18 + iVar4;
  }
  g(iVar4);
}
'''
GH2 = HEAD + '''void f(int iVar2) {
  int iVar5;
  if (*(int *)(iVar2 + 0x84) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = iVar2 + 0x84 + *(int *)(iVar2 + 0x84);
  }
  g(iVar5);
}
'''
GH3 = HEAD + '''void f(int *param_4) {
  int iVar1;
  iVar1 = param_4[0xe];
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + (int)(param_4 + 0xe);
  }
  g(iVar1);
}
'''
M2C = HEAD + '''void f(u8 *sp4) {
    s32 temp_r2;
    s32 *var_r4;
    temp_r2 = M2C_FIELD(sp4, s32 *, 4);
    if (temp_r2 != 0) {
        var_r4 = (s32 *) (temp_r2 + (sp4 + 4));
    } else {
        var_r4 = 0;
    }
    g(var_r4);
}
'''
BAD_OFF = GH1.replace("*param_1 + 0x18 + iVar4", "*param_1 + 0x1c + iVar4")
BAD_ZERO = GH1.replace("iVar4 = 0;", "iVar4 = 1;")
BAD_BASE = GH3.replace("(int)(param_4 + 0xe)", "(int)(param_3 + 0xe)")


class T(unittest.TestCase):
    def one(self, text):
        v = K.variants(text)
        self.assertEqual([l for l, _ in v], ["relptr"])
        self.assertIn('#include "Unk_RelPtrCalls.h"\n', v[0][1])
        self.assertNotIn("else", v[0][1])
        return v[0][1]

    def test_forms(self):
        self.assertIn("  iVar4 = (int)((Unk_RelPtr *)(*param_1 + 0x18))->Get();\n  g(iVar4);", self.one(GH1))
        self.assertIn("  iVar5 = (int)((Unk_RelPtr *)(iVar2 + 0x84))->Get();\n", self.one(GH2))
        t = self.one(GH3)
        self.assertIn("  iVar1 = (int)((Unk_RelPtr *)((int)(param_4 + 0xe)))->Get();\n", t)
        self.assertNotIn("iVar1 = param_4[0xe];", t)

    def test_m2c_keeps_the_offset_load(self):
        t = self.one(M2C)
        self.assertIn("temp_r2 = M2C_FIELD(sp4, s32 *, 4);\n    var_r4 = (s32 *)((Unk_RelPtr *)((sp4 + 4)))->Get();\n", t)

    def test_refused(self):
        for bad in (BAD_OFF, BAD_ZERO, BAD_BASE):
            self.assertEqual(K.variants(bad), [])

    def test_per_site_variants(self):
        two = GH1.replace("  g(iVar4);\n}\n", "  g(iVar4);\n" + GH1.split("int iVar4;\n")[1])
        self.assertEqual([l for l, _ in K.variants(two)], ["relptr", "relptr_k", "relptr_k"])

    def test_signature(self):
        self.assertEqual(M.signature(["ldr R, [R, #0x18]!"], ["ldr R, [R, #0x18]"]), "ldr r,[r,#]!  =>  ldr r,[r,#]")
        self.assertEqual(M.signature(["cmp R, #0"], ["movs R, R"]), "cmp r,#  =>  movs r,r")
        self.assertEqual(M.signature([], ["bl L"] * 7).split("=>")[1].strip(), "bl L;bl L;bl L;bl L;bl L;+2")
        self.assertEqual(M.hunks_of(["a", "b", "c"], ["a", "x", "c"]), [(1, 2, 1, 2)])


if __name__ == "__main__":
    unittest.main()
