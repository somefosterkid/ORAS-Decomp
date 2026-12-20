"""tests of scout_g6t808_vecset (run: python3 -I tools/g6/test_scout_g6t808_vecset.py)"""
import importlib.util
import sys
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("scout_g6t808_vecset", HERE / "scout_g6t808_vecset.py")
S = importlib.util.module_from_spec(spec)
spec.loader.exec_module(S)

HEAD = '//! 0x00100000 sub_main_00100000\n#include "types.h"\n'


def run(body, sites, decl=""):
    text = HEAD + decl + 'extern "C" void sub_main_00100000(u8 *arg0, float *param_2) {\n' + body + "}\n"
    S._GAME["0x00100000"] = sites
    return dict(S.variants(text)), text


class VecSet(unittest.TestCase):
    def test_m2c_run(self):
        v, _ = run("    M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;\n    M2C_FIELD(arg0, f32 *, 0x10) = a;\n"
                   "    M2C_FIELD(arg0, f32 *, 0x18) = 0.0f;\n", {3: [16]})
        self.assertIn("    M2C_FIELD(arg0, Vec3 *, 0x10).Set(a, 1.0f, 0.0f);\n", v["vsa"])
        self.assertIn('#include "Vec3.h"', v["vsa"])

    def test_no_game_site_no_variant(self):
        v, _ = run("    M2C_FIELD(arg0, f32 *, 0) = 1.0f;\n    M2C_FIELD(arg0, f32 *, 4) = a;\n"
                   "    M2C_FIELD(arg0, f32 *, 8) = 0.0f;\n", {})
        self.assertEqual(v, {})

    def test_draft_already_has_the_sets(self):
        v, _ = run("    v.Set(1.0f, 2.0f, 3.0f);\n    M2C_FIELD(arg0, f32 *, 0) = 1.0f;\n"
                   "    M2C_FIELD(arg0, f32 *, 4) = a;\n    M2C_FIELD(arg0, f32 *, 8) = 0.0f;\n", {3: [None]})
        self.assertEqual(v, {})

    def test_refuses_call_and_dest_read(self):
        v, _ = run("    M2C_FIELD(arg0, f32 *, 0) = 1.0f;\n    M2C_FIELD(arg0, f32 *, 4) = f(a);\n"
                   "    M2C_FIELD(arg0, f32 *, 8) = 0.0f;\n", {3: [0]})
        self.assertEqual(v, {})
        v, _ = run("    M2C_FIELD(arg0, f32 *, 0) = 1.0f;\n    M2C_FIELD(arg0, f32 *, 4) = M2C_FIELD(arg0, f32 *, 0);\n"
                   "    M2C_FIELD(arg0, f32 *, 8) = 0.0f;\n", {3: [0]})
        self.assertEqual(v, {})
        v, _ = run("    M2C_FIELD(arg0, f32 *, 0) = 1.0f;\n    M2C_FIELD(arg0, f32 *, 4) = M2C_FIELD(arg0, f32 *, 0x20);\n"
                   "    M2C_FIELD(arg0, f32 *, 8) = 0.0f;\n", {3: [0]})
        self.assertIn("M2C_FIELD(arg0, Vec3 *, 0).Set(1.0f, M2C_FIELD(arg0, f32 *, 0x20), 0.0f);", v["vsa"])

    def test_offsets_must_be_a_run_and_one_base(self):
        v, _ = run("    M2C_FIELD(arg0, f32 *, 0) = 1.0f;\n    M2C_FIELD(arg0, f32 *, 4) = a;\n"
                   "    M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;\n", {3: [0]})
        self.assertEqual(v, {})
        v, _ = run("    M2C_FIELD(arg0, f32 *, 0) = 1.0f;\n    M2C_FIELD(arg1, f32 *, 4) = a;\n"
                   "    M2C_FIELD(arg0, f32 *, 8) = 0.0f;\n", {3: [0]})
        self.assertEqual(v, {})

    def test_int_literal_words(self):
        # an integer word joins as the float with the same bits; integers alone only at a game K
        v, _ = run("    M2C_FIELD(arg0, f32 *, 0) = a;\n    M2C_FIELD(arg0, s32 *, 4) = 0x3F800000;\n"
                   "    M2C_FIELD(arg0, s32 *, 8) = 0;\n", {3: [None]})
        self.assertIn("M2C_FIELD(arg0, Vec3 *, 0).Set(a, 1.0f, 0.0f);", v["vsa"])
        body = "    M2C_FIELD(arg0, s32 *, 0x20) = 0;\n    M2C_FIELD(arg0, s32 *, 0x24) = 0;\n    M2C_FIELD(arg0, s32 *, 0x28) = 0;\n"
        self.assertEqual(run(body, {3: [None]})[0], {})
        self.assertEqual(run(body, {3: [0x24]})[0], {})
        self.assertIn("M2C_FIELD(arg0, Vec3 *, 0x20).Set(0.0f, 0.0f, 0.0f);", run(body, {3: [0x20]})[0]["vsa"])
        v, _ = run("    M2C_FIELD(arg0, f32 *, 0) = a;\n    M2C_FIELD(arg0, s32 *, 4) = n;\n"
                   "    M2C_FIELD(arg0, s32 *, 8) = 0;\n", {3: [0]})
        self.assertEqual(v, {})

    def test_float_literal_bits(self):
        self.assertEqual(S.float_literal(0x3F800000), "1.0f")
        self.assertEqual(S.float_literal(0), "0.0f")
        self.assertEqual(S.float_literal(0x3F333333), "0.7f")
        self.assertIsNone(S.float_literal(0x7FC00000))
        self.assertIsNone(S.float_literal(1))

    def test_ghidra_forms_and_vec4(self):
        v, _ = run("  *(float *)(param_1 + 0x10) = a;\n  *(float *)(param_1 + 0x14) = b;\n"
                   "  *(float *)(param_1 + 0x18) = c;\n  *(float *)(param_1 + 0x1c) = d;\n", {4: [16]})
        self.assertIn("  (*(Vec4 *)(param_1 + 0x10)).Set(a, b, c, d);\n", v["vsa"])
        self.assertIn('#include "MathTypes.h"', v["vsa"])
        v, _ = run("  param_2[3] = a;\n  param_2[4] = b;\n  param_2[5] = c;\n", {3: [12]})
        self.assertIn("  (*(Vec3 *)&param_2[3]).Set(a, b, c);\n", v["vsa"])
        v, _ = run("  ((f32 *)p)[0xe] = 1.0f;\n  ((f32 *)p)[0xf] = 1.0f;\n  ((f32 *)p)[0x10] = 1.0f;\n", {3: [56]})
        self.assertIn("  (*(Vec3 *)&((f32 *)p)[14]).Set(1.0f, 1.0f, 1.0f);\n", v["vsa"])
        v, _ = run("  pos.x = a;\n  pos.y = b;\n  pos.z = c;\n  q->y = b;\n  q->x = a;\n  q->z = c;\n", {3: [None, None]})
        self.assertIn("  pos.Set(a, b, c);\n  q->Set(a, b, c);\n", v["vsa"])
        self.assertIn("  pos.Set(a, b, c);\n  q->y = b;", v["vs1"])

    def test_init_variant_only_with_a_stack_site(self):
        body = "    M2C_FIELD(arg0, f32 *, 0x10) = a;\n    M2C_FIELD(arg0, f32 *, 0x14) = b;\n    M2C_FIELD(arg0, f32 *, 0x18) = c;\n"
        v, _ = run(body, {3: [None]})
        self.assertIn("    M2C_FIELD(arg0, Vec3 *, 0x10) = Vec3Init(a, b, c);\n", v["vsi"])
        v, _ = run(body, {3: [16]})
        self.assertNotIn("vsi", v)

    def test_member_of_unknown_type_needs_float_values(self):
        v, _ = run("  g.m_0 = 1.0f;\n  g.m_4 = (f32) n;\n  g.m_8 = 0.5f;\n", {3: [0]})
        self.assertIn("  (*(Vec3 *)&g.m_0).Set(1.0f, (f32) n, 0.5f);\n", v["vsa"])
        v, _ = run("  g.m_0 = 1;\n  g.m_4 = n;\n  g.m_8 = 0;\n", {3: [0]})
        self.assertEqual(v, {})

    def test_split_stack_floats(self):
        v, _ = run("    f32 sp40;\n    f32 sp44;\n    f32 sp48;\n    sp44 = b;\n    sp40 = a;\n    sp48 = c;\n"
                   "    g(&sp40, sp44 + sp48);\n", {3: [None]})
        self.assertIn("    Vec3 vs_sp40;\n    vs_sp40.Set(a, b, c);\n    g(&vs_sp40.x, vs_sp40.y + vs_sp40.z);\n", v["vsa"])
        v, _ = run("  float fStack_50;\n  float fStack_4c;\n  float fStack_48;\n  fStack_48 = c;\n  fStack_4c = b;\n"
                   "  fStack_50 = a;\n  g(&fStack_50);\n", {3: [None]})
        self.assertIn("  Vec3 vs_fStack_50;\n  vs_fStack_50.Set(a, b, c);\n  g(&vs_fStack_50.x);\n", v["vsa"])
        # a value that reads one of the three words: left alone
        v, _ = run("    f32 sp40;\n    f32 sp44;\n    f32 sp48;\n    sp40 = a;\n    sp44 = sp40;\n    sp48 = c;\n", {3: [None]})
        self.assertEqual(v, {})
        # not floats: left alone
        v, _ = run("    s32 sp40;\n    s32 sp44;\n    s32 sp48;\n    sp40 = 1;\n    sp44 = 2;\n    sp48 = 3;\n", {3: [None]})
        self.assertEqual(v, {})


if __name__ == "__main__":
    unittest.main()
