"""g6t874 (tool:typedlose): typed-context m2c drafts no longer lose to the untyped ones on struct-pointer byte math,
unset-register callee prototypes and callee prototypes shorter than the untyped inference."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util
import sys
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
spec = importlib.util.spec_from_file_location("m2c_draft_t874", HERE / "m2c_draft.py")
m = importlib.util.module_from_spec(spec)
spec.loader.exec_module(m)


class T(unittest.TestCase):
    def test_struct_math(self):
        src = ("s32 f(Unk_A *self, s32 arg1, u8 *arg2) {\n    Unk_A *temp_r6;\n    s32 temp_r4;\n"
               "    temp_r6 = self + 8;\n    temp_r4 = arg1 + 8;\n    arg2 = arg2 + 4;\n    g(self->m_4 + 1, temp_r6 - 0x10);\n}")
        r = m.struct_ptr_math(src)
        self.assertIn("temp_r6 = ((Unk_A *) &M2C_FIELD(self, u8 *, 8));", r)
        self.assertIn("temp_r4 = arg1 + 8;", r)          # an integer
        self.assertIn("arg2 = arg2 + 4;", r)              # u8 * math is already bytes
        self.assertIn("self->m_4 + 1", r)                 # a member, not the pointer
        self.assertIn("((Unk_A *) &M2C_FIELD(temp_r6, u8 *, -0x10))", r)
        self.assertIn("    Unk_A *temp_r6;", r)           # declarations untouched

    def test_unset_trim(self):
        out = "    g(this, 0x91, M2C_ERROR(/* Read from unset register $r2 */), M2C_ERROR(/* Read from unset register $r3 */));\n"
        p = m.unset_trim(out, {"g": "void g(A *this, s32, s32, s32);"})
        self.assertEqual(p["g"], "void g(A *this, s32);")
        out = "    h(1);\n    x = M2C_ERROR(/* Read from unset register $r0 */);\n"
        self.assertEqual(m.unset_trim(out, {"h": "void h(s32);"})["h"], "s32 h(s32);")
        self.assertIsNone(m.unset_trim(out, {}))         # no prototype to blame

    def test_narrow(self):
        own = m.none_guesses("void sub_Y_00399920(void *arg0, s32 arg1, s32 arg2, s8 arg3) {\n}\n")
        w = m.widen({"sub_Y_00399920": "void sub_Y_00399920(A *this, s32, s32, u8);"}, own, {"sub_Y_00399920"})
        self.assertEqual(w, {"sub_Y_00399920": "void sub_Y_00399920(A *this, s32, s32, s8);"})
        self.assertEqual(m.widen({"g": "void g(A *this, B *);"}, {"g": ("void", ["s32", "s8"])}, {"g"}), {})   # a pointer stays

    def test_widen(self):
        g = m.none_guesses("s32 f(u8 *, s32, s32, s32, u32, s32, s32);                   /* extern */\n"
                           "? v(...);                   /* extern */\n")
        self.assertEqual(g, {"f": ("s32", ["u8 *", "s32", "s32", "s32", "u32", "s32", "s32"])})
        w = m.widen({"f": "void f(A *self, s32, B *, C *);", "k": "void k(s32);"}, g, {"f", "k"})
        self.assertEqual(w, {"f": "s32 f(A *self, s32, B *, C *, s32, s32, s32);"})
        self.assertEqual(m.widen({"f": "s32 f(A *self, s32, B *, C *, s32, s32, s32);"}, g, {"f"}), {})
        own = m.none_guesses("s32 sub_X_000AFC7C(void *arg0, s32 arg1) {\n    return 1;\n}\n")
        self.assertEqual(own, {"sub_X_000AFC7C": ("s32", ["void *", "s32"])})
        self.assertEqual(m.widen({"sub_X_000AFC7C": "void sub_X_000AFC7C(A *this, s32);"}, own, {"sub_X_000AFC7C"}),
                         {"sub_X_000AFC7C": "s32 sub_X_000AFC7C(A *this, s32);"})


if __name__ == "__main__":
    unittest.main()
