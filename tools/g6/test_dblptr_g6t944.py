"""g6t944: struct_ptr_math also rewrites byte math on a double pointer 'T **v' (the member-object dtor call)."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util
import sys
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
spec = importlib.util.spec_from_file_location("m2c_draft_t944", HERE / "m2c_draft.py")
m = importlib.util.module_from_spec(spec)
spec.loader.exec_module(m)


class T(unittest.TestCase):
    def test_double_pointer(self):
        src = ("extern \"C\" void f(s32 **arg0) {\n    s32 **temp_r4;\n    *arg0 = &data_1;\n"
               "    del(dt(arg0 + 0x24) - 0x24);\n    temp_r4 = arg0 + 8;\n}")
        r = m.struct_ptr_math(src)
        self.assertIn("del(dt(((s32 **) &M2C_FIELD(arg0, u8 *, 0x24))) - 0x24);", r)
        self.assertIn("temp_r4 = ((s32 **) &M2C_FIELD(arg0, u8 *, 8));", r)
        self.assertIn("    s32 **temp_r4;", r)            # declaration untouched
        self.assertIn("*arg0 = &data_1;", r)              # a deref, not math

    def test_single_unchanged(self):
        r = m.struct_ptr_math("void f(Unk_A *self, s32 *p) {\n    g(self + 8, p + 1);\n}")
        self.assertIn("g(((Unk_A *) &M2C_FIELD(self, u8 *, 8)), p + 1);", r)   # s32 * is a primitive pointee


if __name__ == "__main__":
    unittest.main()
