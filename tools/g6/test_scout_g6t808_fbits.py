"""tests of scout_g6t808_fbits (run: python3 -I tools/g6/test_scout_g6t808_fbits.py)"""
import importlib.util
import sys
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
spec = importlib.util.spec_from_file_location("scout_g6t808_fbits", HERE / "scout_g6t808_fbits.py")
S = importlib.util.module_from_spec(spec)
spec.loader.exec_module(S)

HEAD = "//! 0x00100000 f\n#define M2C_BITWISE(type, expr) ((type)(expr))\n#define M2C_TAS_B(a) (0)\n\n\n"


def v(body):
    return {k: t[len(HEAD):] for k, t in S.variants(HEAD + body) if not k.startswith("fbx")}


class FBits(unittest.TestCase):
    def test_positive_constant(self):
        self.assertEqual(v("if (M2C_BITWISE(s32, var_s0) > 0x3F800000) {\n")["fb"], "if (var_s0 > 1.0f) {\n")
        self.assertEqual(v("if (M2C_BITWISE(s32, fabsf(x)) < 0x3727C5AC) {\n")["fb"], "if (fabsf(x) < 1e-05f) {\n")
        self.assertEqual(v("} while (M2C_BITWISE(s32, a * b) >= 0x47800000);\n")["fb"], "} while ((a * b) >= 65536.0f);\n")
        self.assertEqual(v("if (M2C_BITWISE(s32, x) == 0) {\n")["fb"], "if (x == 0.0f) {\n")

    def test_unsigned_negative_constant_flips(self):
        self.assertEqual(v("if (M2C_BITWISE(u32, x) > 0xBF800000U) {\n")["fb"], "if (x < -1.0f) {\n")
        self.assertEqual(v("if (M2C_BITWISE(u32, x) <= 0xBF800000U) {\n")["fb"], "if (x >= -1.0f) {\n")

    def test_left_alone(self):
        # signed compare with a negative pattern, unsigned with a positive one, == on u32, a mask, a NaN pattern, no literal
        for body in ("if (M2C_BITWISE(s32, x) > 0xBF800000) {\n", "if (M2C_BITWISE(u32, x) > 0x3F800000U) {\n",
                     "if (M2C_BITWISE(u32, x) == 0xBF800000U) {\n", "y = M2C_BITWISE(s32, x) & 0x80000000;\n",
                     "if (M2C_BITWISE(s32, x) > 0x7FC00000) {\n", "if (M2C_BITWISE(s32, x) > n) {\n",
                     "if (M2C_BITWISE(s32, x) > 0x3F800000f) {\n"):
            self.assertEqual(v(body), {}, body)

    def test_field_read(self):
        got = v("a = M2C_BITWISE(f32, M2C_FIELD(arg0, s32 *, 0x10A4));\n")
        self.assertEqual(got["fb"], "a = M2C_FIELD(arg0, f32 *, 0x10A4);\n")
        got = v("a = M2C_BITWISE(f32, M2C_FIELD(M2C_FIELD(p, u8 **, 4), s32 *, 8));\nif (M2C_BITWISE(s32, a) > 0) {\n")
        self.assertEqual(got["fb"], "a = M2C_FIELD(M2C_FIELD(p, u8 **, 4), f32 *, 8);\nif (a > 0.0f) {\n")
        self.assertEqual(sorted(got), ["fb", "fbc", "fbf"])

    def test_bitcast_macro_variant(self):
        t = dict(S.variants(HEAD + "y = M2C_BITWISE(s32, x) & 0x80000000;\n"))
        self.assertEqual(sorted(t), ["fbx"])
        self.assertTrue(t["fbx"].startswith(HEAD + "#undef M2C_BITWISE\ntemplate <class T, class U> static inline T M2C_bitcast(U x) "
                                            "{ return *(T *)&x; }\n#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))\n"))
        self.assertTrue(t["fbx"].endswith("y = M2C_BITWISE(s32, x) & 0x80000000;\n"))
        # applied once only
        self.assertEqual([k for k, _ in S.variants(t["fbx"])], [])
        # only the prelude's own definition is replaced; a file with no use in the body gets nothing
        self.assertEqual(S.variants(HEAD + "y = x;\n"), [])

    def test_ghidra_spelling(self):
        src = "//! 0x00100000 f\n#include \"types.h\"\nvoid f(float fVar7, int iVar1)\n{\n  float fVar8;\n" \
              "  if (0x3f800000 < (int)fVar7) {\n  }\n  if ((int)fVar8 <= 0x437f0000) {\n  }\n  if (0x3f800000 < (int)iVar1) {\n  }\n" \
              "  if (0x00000010 < (int)fVar7) {\n  }\n}\n"
        got = dict(S.variants(src))
        self.assertEqual(sorted(got), ["gfa", "gfc", "gfx"])
        self.assertIn("  if (1.0f < fVar7) {\n  }\n  if (fVar8 <= 255.0f) {\n  }\n  if (0x3f800000 < (int)iVar1) {\n  }\n"
                      "  if (0x00000010 < (int)fVar7) {", got["gfc"])
        self.assertIn("#include \"types.h\"\nstatic inline int G6_fbits(float x) { return *(int *)&x; }\n", got["gfx"])
        self.assertIn("  if (0x3f800000 < G6_fbits(fVar7)) {\n  }\n  if (G6_fbits(fVar8) <= 0x437f0000) {", got["gfx"])
        self.assertEqual(S.variants(got["gfx"]), [])

    def test_the_prelude_macro_stays(self):
        t = dict(S.variants(HEAD + "if (M2C_BITWISE(s32, x) > 0x3F800000) {\n"))["fb"]
        self.assertTrue(t.startswith(HEAD))


class GhidraAll(unittest.TestCase):
    def test_gfa_casts_every_float_var(self):
        """g6t821: '(int)fVar' / '(uint)fVar' of float variables outside comparisons become the bit casts too"""
        src = "#include \"types.h\"\nvoid f(void) {\n  float fVar1;\n  int n;\n  n = (int)fVar1;\n  g((uint)fVar1 & 0xff, (int)n);\n}\n"
        got = dict(S.variants(src))["gfa"]
        self.assertIn("n = G6_fbits(fVar1);", got)
        self.assertIn("g(G6_ubits(fVar1) & 0xff, (int)n);", got)
        self.assertIn("static inline int G6_fbits(float x)", got)


if __name__ == "__main__":
    unittest.main()
