"""g6t860: fpcopy gather turns temp-load/store word runs into CopyBlockTo under //@flags: fpreg."""
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import fpcopy

SRC = """#include "types.h"
extern "C" void f(u32 *d, u32 *s)
{
  u32 a;
  u32 b;
  u32 c;
  a = s[1];
  b = s[2];
  c = s[3];
  d[0] = s[0];
  d[1] = a;
  d[2] = b;
  d[3] = c;
  return;
}
"""


class T(unittest.TestCase):
    def test_gather(self):
        v = dict(fpcopy.variants(SRC))
        self.assertIn("CopyBlockTo<u32, 4>", v["gather16fp"])
        self.assertTrue(v["gather16fp"].startswith("//@flags: fpreg\n"))
        self.assertIn("CopyBlockTo<f32, 4>((f32 *)", v["gather16fpf"])
        self.assertNotIn("a = s[1]", v["gather16fp"])

    def test_no_run(self):
        self.assertEqual(fpcopy.variants("#include \"types.h\"\nvoid f(u32 *d, u32 *s) { d[0] = s[0]; }\n"), [])

    def test_flags(self):
        self.assertEqual(fpcopy.with_fpreg("//@flags: O2\nx"), "//@flags: fpregO2\nx")


if __name__ == "__main__":
    unittest.main()
