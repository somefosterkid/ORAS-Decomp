"""g6t804 tests: the +go (address-order goto) m2c variant helpers of m2c_draft. python3 -I tools/g6/test_g6t804.py"""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util
import sys
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]


def load(name):
    spec = importlib.util.spec_from_file_location(name, HERE / (name + ".py"))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


class GotoSwitch(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.md = load("m2c_draft")

    def test_single_switch(self):
        src = "\n".join(["    if ((u32) x >= 3U) {", "        goto block_2;", "    }", "    switch (x);", "block_2:",
                         "    goto block_9;", "case 0:", "    a = 1;", "    goto block_9;", "case 1:", "case 2:",
                         "    a = 2;", "block_9:", "    return a;"])
        out = self.md.goto_switch(src)
        self.assertIn("    switch (x) {\n    case 0: goto sw0_0;\n    case 1: goto sw0_1;\n    case 2: goto sw0_2;\n"
                      "    default: goto block_2;\n    }", out)
        self.assertNotIn(">= 3U", out)                      # the range check became the default (probe g7_table_default)
        self.assertIn("\nsw0_1:\nsw0_2:\n    a = 2;", out)
        self.assertNotIn("\ncase ", out)
        self.assertEqual(out.count("a = "), 2)              # no statement lost or added

    def test_two_tagged_switches(self):
        src = "\n".join(["    switch (x);                 /* switch 1 */", "case 0:                 /* switch 1 */",
                         "    f();", "    switch (y);                 /* switch 2 */", "case 0:                 /* switch 2 */",
                         "case -1:                 /* switch 2 */", "    g();"])
        out = self.md.goto_switch(src)
        self.assertIn("case 0: goto sw1_0;", out)
        self.assertIn("case 0: goto sw2_0;", out)
        self.assertIn("case -1: goto sw2_m1;", out)
        self.assertIn("sw2_m1:", out)

    def test_range_check_kept_when_not_the_default(self):
        # the block behind the switch is not the range check's target, or a case value lies outside the range
        for pre, post, case in (("block_7", "block_2", "0"), ("block_2", "block_2", "5")):
            src = "\n".join(["    if ((u32) x >= 3U) {", "        goto %s;" % pre, "    }", "    switch (x);", "%s:" % post,
                             "    goto block_9;", "case %s:" % case, "    a = 1;", "block_9:", "block_7:", "    return a;"])
            out = self.md.goto_switch(src)
            self.assertIn(">= 3U", out)
            self.assertNotIn("default:", out)

    def test_irregular_switch_inside_structured(self):
        # g6t974 DllPCMenu:0x000006F8: m2c prints the irregular switch 4's labels inside switch 3 (#2706 duplicate case)
        src = "\n".join(["    switch (a) {                 /* switch 3; irregular */",
                         "    case 9:                 /* switch 3 */", "    case 9:                 /* switch 4 */",
                         "        f();", "        break;", "    }", "    switch (b);                 /* switch 4; irregular */"])
        out = self.md.goto_switch(src)
        self.assertEqual(out.count("case 9:"), 2)          # switch 3's own label and the new table's entry
        self.assertNotIn("/* switch 4 */", out)
        self.assertIn("sw4_9:", out)
        self.assertIn("switch (b) {", out)
        self.assertIn("case 9: goto sw4_9;", out)

    def test_irregular_default_inside_structured(self):
        # g6t974: #122 default label outside a switch: the irregular switch's tagged default becomes a goto target
        src = "\n".join(["    switch (a) {                 /* switch 3 */", "    case 1:                 /* switch 3 */",
                         "    default:                 /* switch 4 */", "        f();", "        break;", "    }",
                         "    switch (b);                 /* switch 4; irregular */"])
        out = self.md.goto_switch(src)
        self.assertIn("default: goto sw4_default;", out)
        self.assertIn("sw4_default:", out)
        self.assertNotIn("/* switch 4 */", out)

    def test_orphan_default_of_braced_irregular(self):
        # g6t974 DllGts:0x00005E68: switch 2's default printed after its closing brace (#122)
        src = "\n".join(["    switch (b) {                 /* switch 2; irregular */", "    case 4:                 /* switch 2 */",
                         "        g();", "        return;", "    }", "    if (c) {", "    default:                 /* switch 2 */",
                         "        f();", "    }"])
        out = self.md.orphan_labels(src)
        self.assertIn("    switch (b) {                 /* switch 2; irregular */\n        default: goto sw2_default;", out)
        self.assertIn("\nsw2_default:\n", out)
        self.assertIn("case 4:", out)                       # the label inside its own braces stays

    def test_outer_label_inside_inner_switch(self):
        # g6t974: switch 1's label printed inside switch 2 (nested in switch 1) binds to switch 2: made a goto target
        src = "\n".join(["    switch (a) {                 /* switch 1 */", "    case 1:                 /* switch 1 */",
                         "        switch (b) {                 /* switch 2 */", "        case 3:                 /* switch 2 */",
                         "        case 3:                 /* switch 1 */", "            f();", "            break;", "        }",
                         "        break;", "    }"])
        out = self.md.orphan_labels(src)
        self.assertIn("/* switch 1 */\n        case 3: goto sw1_3;", out)
        self.assertIn("\nsw1_3:\n", out)
        self.assertIn("case 1:                 /* switch 1 */", out)

    def test_real_switch_untouched(self):
        src = "    switch (x) {\n    case 0:\n        f();\n        break;\n    }"
        self.assertEqual(self.md.goto_switch(src), src)

    def test_structure_twin_keeps_statements(self):
        src = "\n".join(["void f(int a) {", "    if (a == 0) {", "        goto block_2;", "    }", "    g();", "block_2:",
                         "    h();", "}"])
        out = self.md.goto_structure(src)
        self.assertIn("g();", out)
        self.assertIn("h();", out)
        self.assertNotIn("goto block_2", out)               # the skip became an if around g()
        self.assertEqual(out.count("g();"), 1)

    def test_diamond(self):
        src = "\n".join(["void f(int a) {", "    if (a < 3) goto block_4;", "    g();", "    goto block_5;", "block_4:",
                         "    h();", "block_5:", "    k();", "}"])
        out = self.md.goto_diamonds(src)
        self.assertIn("    if (!(a < 3)) {\n        g();\n    } else {\n        h();\n    }\nblock_5:", out)
        self.assertNotIn("goto", out)

    def test_diamond_refusals(self):
        base = ["void f(int a) {", "    if (%s) goto block_4;", "    g();", "    goto block_5;", "block_4:", "    h();",
                "block_5:", "    k();", "}"]
        for c in ("a != 3", "a", "a < 3 && b"):         # the negation would be '== imm', or a compound test
            src = "\n".join(base) % c
            self.assertEqual(self.md.goto_diamonds(src), src)
        two = "\n".join(base + ["void z() { goto block_4; }"]) % "a < 3"     # E named twice
        self.assertEqual(self.md.goto_diamonds(two), two)
        lab = "\n".join(base[:3] + ["block_9:"] + base[3:]) % "a < 3"         # a label inside the then-arm
        self.assertEqual(self.md.goto_diamonds(lab), lab)

    def test_late_block(self):
        src = "\n".join(["int f(int a) {", "    if (a == 1) goto block_7;", "    g();", "block_3:", "    k();", "    return 0;",
                         "block_7:", "    h();", "    goto block_3;", "}"])
        out = self.md.goto_late(src)
        self.assertIn("    if (a == 1) {\n        h();\n    } else {\n        g();\n    }\nblock_3:\n    k();\n    return 0;\n}", out)
        self.assertNotIn("goto", out)

    def test_late_block_refusals(self):
        base = ["int f(int a) {", "    if (%s) goto block_7;", "    g();", "block_3:", "    k();", "    return 0;", "block_7:",
                "    h();", "    goto %s;", "}"]
        for c, back in (("a < 1", "block_3"), ("a == 1 && b", "block_3"), ("a == 1", "block_9")):
            src = "\n".join(base) % (c, back)             # not '== imm', compound, or the block does not come back to the join
            self.assertEqual(self.md.goto_late(src), src)
        empty = "\n".join(base[:2] + base[3:]) % ("a == 1", "block_3")     # empty else arm: BL7, a triangle would not be late
        self.assertEqual(self.md.goto_late(empty), empty)

    def test_structure_twin_no_goto_no_change(self):
        src = "void f(int a) {\n    g();\n}"
        self.assertEqual(self.md.goto_structure(src), src)


class Perm(unittest.TestCase):
    """blockfix --perm: the block-order share of a row"""
    @classmethod
    def setUpClass(cls):
        cls.bf = load("blockfix")

    @staticmethod
    def items(lines, addr=0x1000):
        return [(4 * i, t, t) for i, t in enumerate(lines)]

    def test_blocks_and_tail(self):
        its = self.items(["cmp r0, #1", "beq #0x1010", "mov r0, #2", "b #0x100c", "mov r0, #3", "pop {r4, pc}"])
        B = self.bf.blocks(its, 0x1000)
        self.assertEqual([b["term"] for b in B], ["bc", "tail", "ret"])     # 'b' at 0xc points at itself: unresolved = tail
        self.assertEqual(B[0]["body"][-1], "bcc L")
        self.assertEqual(B[0]["tgt"], 0x10)

    def test_swapped_arms_are_order_share(self):
        A = ["cmp r0, #1", "beq #0x%x"]
        T = ["mov r1, #1", "add r1, r1, #5", "str r1, [r4]", "mul r2, r1, r1"]
        E = ["mov r1, #9", "sub r1, r1, #5", "strb r1, [r4, #4]", "lsl r2, r1, #3"]
        J = ["mov r0, r2", "pop {r4, pc}"]
        # game: A, E, b join, T, join ; ours: A, T, b join, E, join
        g = self.items([A[0], A[1] % 0x101c] + E + ["b #0x102c"] + T + J)
        m = self.items([A[0], A[1] % 0x101c] + T + ["b #0x102c"] + E + J)
        r = self.bf.perm_gain(g, m, 0x1000)
        self.assertEqual(r["a1"], 0)
        self.assertGreaterEqual(r["a0"], 4)
        same = self.bf.perm_gain(g, g, 0x1000)
        self.assertEqual((same["a0"], same["a1"]), (0, 0))

    def test_content_difference_is_not_order(self):
        g = self.items(["mov r0, #1", "mov r1, #2", "bl #0x2000", "pop {r4, pc}"])
        m = self.items(["mov r0, #1", "mov r1, #2", "mov r2, #3", "bl #0x2000", "pop {r4, pc}"])
        r = self.bf.perm_gain(g, m, 0x1000)
        self.assertEqual(r["a0"], r["a1"])


if __name__ == "__main__":
    unittest.main()
