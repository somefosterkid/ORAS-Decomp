"""g6t923: twindraft --shape (masked-shape clone groups over all modules) and twinxfer.clone carrying donor helpers."""
import os
import sys
import tempfile
import unittest
from pathlib import Path

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
import twindraft      # noqa: E402
import twinxfer       # noqa: E402

A = ["push {r4, lr}", "mov r4, r0", "ldr r0, [r4, #0x10]", "bl F", "add r0, r0, #0x100", "str r0, [r4, #0x14]",
     "ldr r1, =0x12345", "str r1, [sp, #4]", "pop {r4, pc}"]
B = [t.replace("#0x100", "#0x200").replace("=0x12345", "=0x54321") for t in A]        # other constants, same shape
C = [t.replace("r4", "r5") for t in A]                                                   # other registers: another shape


def row(status, diffs, aligned):
    return {"status": status, "diffs": str(diffs), "aligned": str(aligned), "origin": "x", "key": "k", "path": "/nonexistent"}


class Shape(unittest.TestCase):
    def fns(self):
        return {"0x00100000": (A, []), "DllX:0x00000100": (B, []), "DllY:0x00000200": (C, []), "DllZ:0x00000300": (A[:5], []),
                "DllH:0x00000400": (A, [])}

    def test_groups_mask_constants_keep_registers(self):
        g = twindraft.shape_groups(self.fns(), skip={"DllH:0x00000400"})
        self.assertEqual(list(g.values()), [["0x00100000", "DllX:0x00000100"]])        # C differs, Z is short, H is hand asm

    def test_plan_matched_donor_cross_module(self):
        tab = {"DllX:0x00000100": row("differ", 9, 7)}
        tg, cen, st = twindraft.shape_plan(tab, self.fns(), {"0x00100000": ("f", "src/a.cpp")}, lambda w: True, {"DllH:0x00000400"})
        self.assertEqual(tg, [("DllX:0x00000100", ["0x00100000"])])
        self.assertEqual((st["groups"], st["cross_module"], st["codebin_and_cro"], st["with_match"], st["aligned_transfer"]), (1, 1, 1, 1, 7))
        self.assertEqual(cen[0][:8], (7, 7, 2, 1, 1, 1, 1, 2))

    def test_plan_closest_unmatched_member_is_the_donor(self):
        tab = {"DllX:0x00000100": row("differ", 9, 7), "0x00100000": row("differ", 12, 3), "DllH:0x00000400": row("differ", 1, 1)}
        tg, cen, st = twindraft.shape_plan(tab, self.fns(), {}, lambda w: True, {"DllH:0x00000400"})
        self.assertEqual(tg, [("DllX:0x00000100", ["DllH:0x00000400", "0x00100000"][1:])])
        self.assertEqual((st["no_match"], st["aligned_held"], st["aligned_transfer"]), (1, 10, 4))

    def test_plan_out_of_scope_target_skipped_all_matched_group_done(self):
        tab = {"DllX:0x00000100": row("differ", 9, 7)}
        tg, _, st = twindraft.shape_plan(tab, self.fns(), {"0x00100000": ("f", "s")}, lambda w: False, {"DllH:0x00000400"})
        self.assertEqual((tg, st["groups_done"]), ([], 1))

    def test_const_map(self):
        cm, pure = twindraft.const_map_same(A, B)
        self.assertEqual(cm, {0x100: 0x200, 0x12345: 0x54321})
        self.assertEqual(pure, {0x100, 0x12345})
        cm, pure = twindraft.const_map_same(A + ["add r1, r1, #0x100"], B + ["add r1, r1, #0x100"])
        self.assertEqual(pure, {0x12345})            # 0x100 also occurs unchanged: only a single literal may be replaced
        cm, _ = twindraft.const_map_same(["add r0, r0, #8", "add r1, r1, #8", "str r0, [sp, #8]"], ["add r0, r0, #12", "add r1, r1, #16", "str r0, [sp, #12]"])
        self.assertEqual(cm, {})                     # one old constant to two new ones: dropped; sp offsets never mapped

    def test_const_variant(self):
        t = "extern int g(int);\nint f(int a)\n{\n    return g(a) + 0x100 + 256 * 0x12345;\n}\n"
        self.assertEqual(twindraft.const_variant_all(t, {0x100: 0x200, 0x12345: 0x54321}, {0x100, 0x12345}),
                         "extern int g(int);\nint f(int a)\n{\n    return g(a) + 0x200 + 512 * 0x54321;\n}\n")
        self.assertEqual(twindraft.const_variant_all(t, {0x100: 0x200}, set()), None)      # two spellings, not pure: ambiguous
        self.assertEqual(twindraft.const_variant_all(t, {0x999: 1}, {0x999}), None)

    def test_better_follows_bestof_keeps(self):
        self.assertEqual(twindraft.better(row("differ", 20, 30), "differ", 20, 10), (True, 0, 20))
        self.assertEqual(twindraft.better(row("differ", 20, 30), "differ", 25, 31)[0], False)
        self.assertEqual(twindraft.better(None, "differ", 25, 31)[0], True)
        self.assertEqual(twindraft.better(row("differ", 20, 30), "differ", 20, 30)[0], False)       # equal: no refresh churn


class Donors(unittest.TestCase):
    def test_a_donor_that_cannot_be_cloned_is_passed_over(self):
        import bestof
        f = (A, [])
        with tempfile.TemporaryDirectory() as d:
            (Path(d) / "m.cpp").write_text("//! DllM:0x00000100 sub_00000100\nvoid Cls::sub_00000100(int a)\n{\n    g(a);\n}\n")
            (Path(d) / "p.cpp").write_text("//! DllP:0x00000100 sub_DllP_00000100\nextern \"C\" int sub_DllP_00000100(int a)\n{\n    return a + 0x100;\n}\n")
            have = {"DllM:0x00000100": ("sub_00000100", "m.cpp"), "DllP:0x00000100": ("sub_DllP_00000100", "p.cpp")}
            fns = {"DllM:0x00000100": f, "DllP:0x00000100": f, "DllT:0x00000100": (B, [])}
            cands, why = twindraft.shape_candidates([("DllT:0x00000100", ["DllM:0x00000100", "DllP:0x00000100"])], {}, fns, have,
                                                    repo=Path(d), ndon=1)
        self.assertEqual(why["nodef"], 1)
        kinds = [(c[2], c[3]) for c in cands["DllT:0x00000100"]]
        self.assertEqual(kinds, [("DllP:0x00000100", "clone"), ("DllP:0x00000100", "const")])
        self.assertIn("return a + 0x200;", cands["DllT:0x00000100"][1][1])
        self.assertIn("sub_DllT_00000100(int a)", cands["DllT:0x00000100"][0][1])


class State(unittest.TestCase):
    def test_judged_candidate_set_is_skipped_until_it_changes(self):
        with tempfile.TemporaryDirectory() as d:
            p = Path(d) / "state.tsv"
            c1 = {"DllX:0x00000100": [("f", "int f() { return 1; }", "0x00100000", "clone")]}
            twindraft.shape_mark(list(c1.items()), p)
            twindraft.shape_mark([{"where": "DllY:0x00000200", "cands": [["g", "int g() { return 2; }"]]}], p)
            seen = twindraft.shape_seen(p)
            self.assertEqual(twindraft.drop_seen(c1, seen), {})
            self.assertEqual(twindraft.drop_seen({"DllY:0x00000200": [("g", "int g() { return 2; }", "", "clone")]}, seen), {})
            c2 = {"DllX:0x00000100": [("f", "int f() { return 3; }", "0x00100000", "clone")]}
            self.assertEqual(twindraft.drop_seen(c2, seen), c2)


SRC = '''#include "types.h"
/* Bitwise (reinterpret) cast */
template <class T, class U> static inline T M2C_bitcast(U x) { return *(T *)&x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))
static inline int unused_helper(int p) { return p; }
//! DllA:0x00000100 sub_DllA_00000100
static inline int get10(int p) { return *(int *)(p + 0x10); }
static int sub_DllA_00000100_body(int a, int k) { return get10(a) + k; }
extern "C" int sub_DllA_00000100(int a)
{
    return sub_DllA_00000100_body(a, M2C_BITWISE(int, 1.0f));
}
//! DllA:0x00000200 sub_DllA_00000200
extern "C" int sub_DllA_00000200(int a)
{
    return a;
}
'''


class CloneHelpers(unittest.TestCase):
    def test_helpers_of_the_donor_come_along(self):
        with tempfile.TemporaryDirectory() as d:
            (Path(d) / "a.cpp").write_text(SRC)
            f = (["push {r4, lr}", "pop {r4, pc}"], [])
            sym, text = twinxfer.clone("DllA:0x00000100", "sub_DllA_00000100", "a.cpp", "DllB:0x00000300", f, f, 0,
                                       root=Path(d), usym="sub_DllB_00000300")
        self.assertEqual(sym, "sub_DllB_00000300")
        for need in ("M2C_bitcast(U x)", "int get10(int p)", "_body(int a, int k)", "int sub_DllB_00000300(int a)"):
            self.assertIn(need, text)
        for gone in ("unused_helper", "sub_DllA_00000200", "//! DllA"):
            self.assertNotIn(gone, text)


if __name__ == "__main__":
    unittest.main()
