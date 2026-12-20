"""g6t886 (tool:typedlose2): unset VFP / stack call arguments trim the callee prototype; a void * deref keeps the
load width (m2c_arm DEREFW)."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util
import sys
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
spec = importlib.util.spec_from_file_location("m2c_draft_t886", HERE / "m2c_draft.py")
m = importlib.util.module_from_spec(spec)
spec.loader.exec_module(m)


class T(unittest.TestCase):
    def test_unset_sn(self):
        out = "void f(A *this) {\n    g(this, 1.0f, M2C_ERROR(/* Read from unset register $s1 */));\n}"
        p = m.unset_trim(out, {"g": "void g(A *this, f32, f32, f32);"})
        self.assertEqual(p["g"], "void g(A *this, f32);")

    def test_unset_stack(self):
        out = "void f(A *this) {\n    g(this, 1, 2, 3, M2C_ERROR(/* Unable to find stack arg 0x0 in block */));\n}"
        p = m.unset_trim(out, {"g": "void g(A *this, s32, s32, s32, s32);"})
        self.assertEqual(p["g"], "void g(A *this, s32, s32, s32);")

    def test_unset_other(self):
        out = "void f(A *this) {\n    x = M2C_ERROR(/* Read from unset register $s0 */);\n}"
        self.assertIsNone(m.unset_trim(out, {"g": "void g(A *this, f32);"}))   # not a call argument

    def test_derefw(self):
        import m2c_arm
        self.assertTrue(m2c_arm.DEREFW_RE.search("\tldr r2, [r0, r1, lsl #2]\n"))
        self.assertFalse(m2c_arm.DEREFW_RE.search("\tadd r0, r0, r1\n"))

    def test_derefw_m2c(self):
        import contextlib, io, os, tempfile
        if not os.path.isdir(m.M2C):
            self.skipTest("no m2c")
        sys.path.insert(0, m.M2C)
        import m2c_arm
        m2c_arm.install()
        import m2c.main as mm
        asm = ("glabel f\n\tldr r0, [r0, #0x6c]\n\tadd r0, r0, r1, lsl #2\n\tldr r2, [r0, r1, lsl #2]\n"
               "\torr r2, r2, #1\n\tstr r2, [r0, r1, lsl #2]\n\tbx lr\n")
        out = io.StringIO()
        with tempfile.TemporaryDirectory() as d:
            p = Path(d) / "f.s"
            p.write_text(asm)
            with contextlib.redirect_stdout(out):
                mm.run(mm.parse_flags(["-t", "arm", "--valid-syntax", str(p)]))
        self.assertIn("M2C_FIELD((temp_r0 + (arg1 * 4)), s32 *, 0) = M2C_FIELD((temp_r0 + (arg1 * 4)), s32 *, 0) | 1;", out.getvalue())



class C(unittest.TestCase):
    def test_chain(self):
        src = ("void f(Unk_A *self, s32 arg1) {\n    Unk_A *temp_r2_2;\n    u8 *p;\n"
               "    p = (u8 *)(self + (arg1 * 4) + 0x1800);\n    temp_r2_2 = self + (arg1 << 6);\n"
               "    g(self + 8, self->m_4 + arg1, self + arg1 * 2);\n}")
        r = m.struct_ptr_math(src)
        self.assertIn("p = (u8 *)(((Unk_A *) &M2C_FIELD(self, u8 *, (arg1 * 4) + 0x1800)));", r)
        self.assertIn("temp_r2_2 = ((Unk_A *) &M2C_FIELD(self, u8 *, (arg1 << 6)));", r)
        self.assertIn("g(((Unk_A *) &M2C_FIELD(self, u8 *, 8)), self->m_4 + arg1, self + arg1 * 2);", r)
        self.assertIn("    Unk_A *temp_r2_2;", r)



class O(unittest.TestCase):
    def test_own_float(self):
        out = ("void f(A *this, B *arg1) {\n    f32 temp_s20;\n\n    temp_s20 = M2C_ERROR(/* Read from unset register $s0 */);\n"
               "    g(this, M2C_ERROR(/* Read from unset register $s1 */));\n}")
        p = m.unset_trim(out, {"f": "void f(A *this, B *);", "g": "void g(A *this, f32, f32);"})
        self.assertEqual(p["f"], "void f(A *this, B *, f32);")
        self.assertEqual(p["g"], "void g(A *this);")
        self.assertIsNone(m.unset_trim(out.replace("$s1", "$r1").replace("g(this, ", "g(this, 1, "), {"f": "void f(A *this, f32);"}))



class S(unittest.TestCase):
    def test_shorten(self):
        out = ("u8 *f(A *this) {\n    B *temp_r1_2;\n    g(this, (s32) temp_r1_2);\n    h(this, arg1);\n"
               "    k(this, var_r4);\n    k(this, 3);\n}")
        prot = {"g": "void g(A *, s32);", "h": "void h(A *, s32);", "k": "void k(A *, s32);"}
        guess = {"g": ("void", ["u8 *"]), "h": ("void", ["u8 *"]), "k": ("void", ["u8 *"])}
        ch = m.shorten(out, prot, guess, {"g", "h", "k"})
        self.assertEqual(ch, {"g": "void g(A *);"})     # h passes its own arg1 through, k a literal once


if __name__ == "__main__":
    unittest.main()
