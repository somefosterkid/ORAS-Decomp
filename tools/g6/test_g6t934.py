"""g6t934: twindraft.body_start (const variants for drafts whose brace sits on the signature line) and constall."""
import importlib.util
import os
import sys
import unittest

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
_spec = importlib.util.spec_from_file_location("twindraft_t934", os.path.join(HERE, "twindraft.py"))
twindraft = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(twindraft)

GHIDRA = '//! DllX:0x00000100 sub_DllX_00000100\nextern "C" void sub_DllX_00000100(u8 *p)\n{\n  *(u32 *)(p + 0x10) = 0x13;\n}\n'
M2C = ('//! DllX:0x00000100 sub_DllX_00000100\nextern "C" s32 sub_DllX_00000248(s32, int);\n'
       'static inline s32 helper(s32 a) { return a + 0x10; }\n'
       'extern "C" void sub_DllX_00000100(u8 *p) {\n  sub_DllX_00000248(M2C_FIELD(p, s32 *, 0x10), 0x13);\n'
       '  sub_DllX_00000248(M2C_FIELD(p, s32 *, 0x10), 0x13);\n}\n')


class BodyStart(unittest.TestCase):
    def test_ghidra_brace_line(self):
        self.assertEqual(GHIDRA[twindraft.body_start(GHIDRA):][:2], "\n{")

    def test_m2c_brace_on_signature(self):
        i = twindraft.body_start(M2C)
        self.assertGreater(i, M2C.index("void sub_DllX_00000100("))      # not the declaration, not the helper
        self.assertEqual(M2C[i], "{")

    def test_no_marker(self):
        self.assertEqual(twindraft.body_start("int f(int a) { return a; }\n"), -1)

    def test_const_variant_m2c(self):
        out = twindraft.const_variant_all(M2C, {0x10: 0xC, 0x13: 4}, {0x10, 0x13}, cap=1 << 30)
        self.assertIn("M2C_FIELD(p, s32 *, 0xC), 0x4)", out)
        self.assertIn("return a + 0x10;", out)                 # helpers before the body untouched
        self.assertIn("sub_DllX_00000248(s32, int)", out)

    def test_cap_keeps_repeated(self):
        # two occurrences each: the capped variant (cap 1) changes nothing, the uncapped one both
        self.assertIsNone(twindraft.const_variant_all(M2C, {0x10: 0xC, 0x13: 4}, {0x10, 0x13}, cap=1))
        self.assertIsNotNone(twindraft.const_variant_all(M2C, {0x10: 0xC, 0x13: 4}, {0x10, 0x13}, cap=8))

    def test_impure_constant_once_only(self):
        # an impure constant (also unchanged somewhere) is replaced only when it occurs once
        self.assertIsNone(twindraft.const_variant_all(M2C, {0x13: 4}, set(), cap=1 << 30))


if __name__ == "__main__":
    unittest.main()
