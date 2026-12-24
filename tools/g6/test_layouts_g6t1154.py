"""test_layouts_g6t1154.py: embedded arrays, typed globals, lists, C++ definitions and draft-local callee prototypes."""
import sys, unittest
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import landlint_m2c as L, fieldretype as F

H = '#include "types.h"\n'


class Layouts(unittest.TestCase):
    def conv(self, body):
        new, heads, why, done = L.transform(H + body, "M")
        return new, "\n".join(heads.values()), why, done

    def test_field_base_is_element_pointer(self):
        new, h, why, done = self.conv('extern "C" s32 f(u8 *arg0, u32 arg1) {\n'
            '    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x98) + ((arg1 * 0xC) + 4)), s32 *, 0) + M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x98) + (arg1 * 0xC)), s32 *, 0);\n}\n')
        self.assertEqual(done, ["f"], why)
        self.assertIn("arg0->m_98[arg1].m_4", new)

    def test_scalar_array_next_to_fields(self):
        new, h, why, done = self.conv('extern "C" s32 f(u8 *arg0, u32 arg1) {\n    if (arg1 >= 2U) {\n        return 0;\n    }\n'
            '    M2C_FIELD(arg0, s32 *, 0x20) = 1;\n    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 8);\n}\n')
        self.assertEqual(done, ["f"], why)
        self.assertIn("return arg0->m_8[arg1];", new)
        self.assertIn("    s32 m_8[2];", h)

    def test_array_past_next_field_refused(self):
        new, h, why, done = self.conv('extern "C" s32 f(u8 *arg0, u32 arg1) {\n    if (arg1 >= 8U) {\n        return 0;\n    }\n'
            '    M2C_FIELD(arg0, u8 *, 0x10) = 1;\n    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 8);\n}\n')
        self.assertEqual(done, [])

    def test_list_points_to_itself(self):
        new, h, why, done = self.conv('extern "C" s32 f(u8 *arg0) {\n    u8 *p;\n    p = arg0;\n    p = M2C_FIELD(p, u8 **, 4);\n'
            '    return M2C_FIELD(p, s32 *, 0);\n}\n')
        self.assertEqual(done, ["f"], why)
        self.assertRegex(h, r"(Unk_f_\w+) \{\n    s32 m_0;\n    \1 \*m_4;")

    def test_vector_component(self):
        self.assertIn("sp0.w = 1.0f;", L.tidy_forms("    Vec4 sp0;\n    M2C_FIELD(&sp0.z, f32 *, 4) = 1.0f;\n"))


class Callee(unittest.TestCase):
    T = 'extern "C" s32 g(s32, u8 *);\n'

    def test_own_prototype_takes_class(self):
        line = "    g(p, q);"
        new = F.retype_callee(self.T, "167", ["Unk_M_Obj *", "s32"], line, line.index("p"))
        self.assertIn("g(Unk_M_Obj *, u8 *);", new)

    def test_per_function_layout_becomes_void(self):
        line = "    g(a, q);"
        self.assertIn("g(s32, void *);", F.retype_callee(self.T, "167", ["Unk_sub_M_00000000_Arg0 *", "u8 *"], line, line.index("q")))

    def test_int_argument_untouched(self):
        self.assertIsNone(F.retype_callee(self.T, "167", ["s32", "u8 *"], "    g(a, b);", 9))

    def test_foreign_prototype_untouched(self):
        self.assertIsNone(F.retype_callee("", "167", ["Unk_M_Obj *", "s32"], "    g(p, q);", 6))


if __name__ == "__main__":
    unittest.main()
