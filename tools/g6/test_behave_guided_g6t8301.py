"""g6t8301: the guided inputs of behave.py (solving a compare for its source)"""
import struct
import sys
import unittest
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import behave as b     # noqa: E402

EQ, NE, HI, LS = 0, 1, 8, 9


class Solve(unittest.TestCase):
    def test_wanted_values_make_the_condition_hold(self):
        for cond in (EQ, NE, HI, LS):
            for d in b.wanted_values("cmp", 0, 100, 7, cond):
                self.assertTrue(b.cond_holds(cond, b.flags_of("cmp", d, 7)))
        self.assertEqual(b.wanted_values("cmp", 0, 100, 7, EQ), [7])

    def test_pointer_compare_offers_no_small_odd_value_first(self):
        self.assertEqual(b.wanted_values("cmp", 0, b.HEAP + 0x100, 0, EQ), [0])
        self.assertEqual(b.wanted_values("cmp", 0, 0, 0, NE)[0], b.PTR)

    def test_invert(self):
        ops = (("and", 0xFF), ("sub", 3))
        self.assertEqual(b.forward(ops, b.invert(ops, 5)), 5)
        self.assertIsNone(b.invert((("and", 0xFF),), 0x100))

    def test_narrow_result_is_not_given_an_impossible_value(self):
        g = b.Guide.__new__(b.Guide)
        g.types = {0x1000: (1, False)}
        p = type("P", (), {"calls": [(0, [], (0x1000,))]})()
        self.assertTrue(g.fits(p, ("ret", 0, 0), 1))
        self.assertFalse(g.fits(p, ("ret", 0, 0), 2))

    def test_override_reaches_every_source(self):
        over = {("arg", 1): 5, ("ret", 0, 0): 9, ("mem", 0x10000004, 2): 0xBEEF, ("stk", 4): 3}
        i = b.Inputs(3, [1], (), over)
        self.assertEqual((i.args()[1], i.ret(0)[0], i.stackargs()[1]), (5, 9, 3))
        self.assertEqual(i.page(0x10000000)[4:6], b"\xef\xbe")

    def test_switch_table_words_are_data(self):
        words = [0xE3500002, 0x979FF100, 0xEA000000, 1, 2, 3, 0xE12FFF1E]     # cmp r0,#2; ldrls pc; b; 3 words
        self.assertEqual(b.switch_words(words), {12, 16, 20})
        code = b"".join(struct.pack("<I", w) for w in words)
        self.assertEqual(b.instr_offsets(code), [0, 4, 8, 24])

    def test_a_stack_load_belongs_to_the_closest_pointer_of_any_call(self):
        p = b.Probe.__new__(b.Probe)
        p.m, p.calls = {}, [(0, [b.STK_LO + 0x40], ()), (1, [b.STK_LO + 0x20], ())]
        self.assertEqual(p.load(b.STK_LO + 0x40, 4), (("out", 0, 0, 0, 4), ()))


class _Image:
    name, base, rw, data = "code.bin", 0x100000, None, b""

    def bytes(self, a, n):
        return bytes(n)


class Budget(unittest.TestCase):
    """g6t8305: a row's work is bounded by what ran"""

    def runs(self, words, asked):
        b.need_unicorn()
        sides = [b.Side(0x100000, struct.pack("<%dI" % len(words), *words), name=n) for n in ("game", "ours")]
        r = b.compare_sides(_Image(), sides[0], sides[1], runs=asked, void=True, noreturn=())
        return r["runs"] + r["aborted"]

    def test_cheap_row_gets_every_run_asked_for(self):
        self.assertEqual(self.runs([0xE12FFF1E], 64), 64)          # bx lr

    def test_costly_row_stops_after_the_runs_every_row_gets(self):
        self.assertEqual(self.runs([0xE1A00000, 0xEAFFFFFE], 64), b.RAND_RUNS)    # nop; b .


if __name__ == "__main__":
    unittest.main()
