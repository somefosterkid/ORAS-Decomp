#!/usr/bin/env python3
"""tests of k1_g6t698.py (run: python3 -I tools/g6/test_k1_g6t698.py); no game bytes: the words are written here"""
import sys, unittest
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import importlib.util
spec = importlib.util.spec_from_file_location("k1_g6t698", str(HERE / "k1_g6t698.py"))
k = importlib.util.module_from_spec(spec); spec.loader.exec_module(k)

PUSH, POP_LR, POP_PC, NOP, MOV, BXLR = 0xE92D4010, 0xE8BD4010, 0xE8BD8010, 0xE1A00000, 0xE3A01001, 0xE12FFF1E


def b(frm, to, cond=0xE):
    return (cond << 28) | 0x0A000000 | (((to - frm - 2) & 0xFFFFFF))


class Sites(unittest.TestCase):
    def test_three_zero_args(self):
        ins = [("cmp", "r0, #0"), ("mov", "r2, #0"), ("mov", "r1, r2"), ("mov", "r0, r2"), ("mov", "r0, r0  ; NOP")]
        self.assertEqual(k.nop_sites(ins), [(3, (0, 0, 0))])

    def test_unknown_first_arg(self):
        ins = [("ldr", "r0, [r4, #8]"), ("mov", "r1, #0x45"), ("mov", "r0, r0")]
        self.assertEqual(k.nop_sites(ins), [(2, (None, 0x45))])

    def test_padding_nop_is_no_site(self):
        self.assertEqual(k.nop_sites([("cmp", "r0, #0"), ("nop", ""), ("beq", "#0x10")]), [])


class Rewrite(unittest.TestCase):
    SRC = ('//! 0x00362B48 sub_main_00362B48\nextern "C" s32 sub_00126174(int, int);\n'
           "void f(int *p) {\n    if (*p == 0) {\n        sub_00126174(0, 0);\n    }\n}\n")

    def test_arity_and_prototype(self):
        t = k.rewrite(self.SRC, [(3, (0, 0, 0))])
        self.assertIn("sub_00126174(0, 0, 0);", t)
        self.assertIn('extern "C" s32 sub_00126174(...);', t)

    def test_same_arity_is_no_variant(self):
        self.assertIsNone(k.rewrite(self.SRC, [(2, (0, 0))]))

    def test_refuses_to_invent_a_value(self):          # the game passes a register the draft has no expression for
        self.assertIsNone(k.rewrite(self.SRC, [(3, (0, 0, None))]))

    def test_call_in_expression(self):
        src = self.SRC.replace("sub_00126174(0, 0);", "return sub_00126174(g(1, 2), 0) != 0;")
        calls = k.draft_calls(src)
        self.assertEqual([c.args for c in calls], ["g(1, 2), 0"])
        self.assertIn("sub_00126174(g(1, 2), 0, 0) != 0", k.rewrite(src, [(3, (None, 0, 0))]))


class Glue(unittest.TestCase):
    def test_pop_then_push(self):                       # A: push .. pop {lr}; mov r1, #1; NOP   B: push ..
        ws = [PUSH, MOV, POP_LR, MOV, NOP, PUSH, MOV, POP_PC]
        self.assertEqual(k.boundaries(ws, 0x1000, {}), [(5, "push+pop")])

    def test_leaf_forwarder(self):                      # A has no frame, B pushes
        self.assertEqual(k.boundaries([MOV, MOV, NOP, PUSH, MOV, POP_PC], 0x1000, {}), [(3, "push")])

    def test_inlined_call_is_not_cut(self):             # an assert inside one frame: push .. NOP .. pop {pc}
        self.assertEqual(k.boundaries([PUSH, MOV, MOV, NOP, MOV, POP_PC], 0x1000, {}), [])

    def test_branch_over_the_nop_is_not_cut(self):      # pop {lr}; NOP is skipped by a branch of the same row
        ws = [PUSH, b(1, 6, 0x0), POP_LR, MOV, NOP, PUSH, MOV, POP_PC]
        self.assertEqual(k.boundaries(ws, 0x1000, {}), [])

    def test_pool_load_in_a_is_not_cut(self):
        ws = [0xE59F0010, MOV, NOP, PUSH, MOV, POP_PC]
        self.assertEqual(k.boundaries(ws, 0x1000, {}), [])

    def test_call_target_evidence(self):
        ws = [MOV, MOV, NOP, MOV, BXLR, MOV]
        self.assertEqual(k.boundaries(ws, 0x1000, {0x100C: 3}), [(3, "bl3")])
        self.assertEqual(k.boundaries(ws, 0x1000, {}), [])


if __name__ == "__main__":
    unittest.main()
