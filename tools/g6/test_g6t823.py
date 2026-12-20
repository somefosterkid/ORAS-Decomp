"""g6t823: fconv per-site rewriter (tools/g6/fconv.py) and the meaning guard's view of its bit-move helpers"""
import re
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import fconv      # noqa: E402
import meaning    # noqa: E402

HEAD = '#include "types.h"\ntypedef u32 uint;\n'


class T(unittest.TestCase):
    def v(self, body):
        return dict(fconv.variants(HEAD + body))

    def test_decl_list_cast(self):
        v = self.v("void f(void)\n{\n  float fVar1, fVar2;\n  int x;\n  if (0x3f800000 < (int)fVar2) { x = 1; }\n}\n")
        self.assertTrue(any("G6_fbits(fVar2)" in t for t in v.values()))

    def test_deref_store_retype(self):
        v = self.v("void f(u8 *p)\n{\n  undefined4 a[3];\n  a[0] = (float)(int)(*(int *)p);\n}\n")
        self.assertIn("G6_fbits((float)(int)", v["fcb"])
        self.assertIn("float a[3];", v["fcr"])

    def test_param_store(self):
        v = self.v("void f(u8 *p, float in_s0)\n{\n  *(undefined4 *)(p + 4) = in_s0;\n}\n")
        self.assertIn("= G6_fbits(in_s0);", v["fcb"])

    def test_call_arg(self):
        v = self.v('extern "C" int g(int a,undefined4 b);\nvoid f(float x, float y)\n{\n  g(1, x);\n}\n')
        self.assertIn("g(1,G6_ubits(x))", v["fcg"].replace(" ", ""))

    def test_expr_cmp_only_float_range(self):
        t, n = fconv.exprcmp("if (0x40dfffff < (int)SQRT(a * b)) {}")
        self.assertEqual(n, 1)
        self.assertIn("G6_fbits(SQRT(a * b))", t)
        self.assertEqual(fconv.exprcmp("if (100 < (int)foo(a)) {}")[1], 0)

    def test_s32_compare(self):
        self.assertEqual(fconv.cmps("if ((s32)x >= (s32)(0.0f)) {", {"x"})[0], "if (x >= 0.0f) {")

    def test_helpers_are_not_calls(self):
        self.assertTrue(meaning.HELPER.match("G6_fbits") and meaning.HELPER.match("G6_ubits"))


if __name__ == "__main__":
    unittest.main()
