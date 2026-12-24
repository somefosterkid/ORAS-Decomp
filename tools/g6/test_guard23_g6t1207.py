"""g6t1207: guard 23 (places measured from the incoming argument, stack arguments of an untyped callee)"""
import sys
import unittest
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import argsrc
import gamemeaning as gm

BL, BXLR = 0xEB000000, 0xE12FFF1E


def side(ws, keys=None):
    return argsrc.side(ws, {}, keys or {}, {})


def field(g, m):
    return argsrc.field_text(argsrc.wrong_fields(side(g)[4], side(m)[4], True))


class Fields(unittest.TestCase):
    def test_same_place_through_a_sub(self):       # sub r4, r0, #0x74; ldr r0, [r4, #0x78]  ==  ldr r0, [r0, #4]
        self.assertEqual(field([0xE2404074, 0xE5940078, BXLR], [0xE5900004, BXLR])[0], 0)

    def test_wrong_place_through_a_sub(self):      # 0x004EF96C: the draft reads argument + 0x78
        g, m = [0xE2404074, 0xE5940078, BXLR], [0xE5900078, BXLR]
        n, t = field(g, m)
        self.assertEqual(n, 1, t)
        self.assertIn("game +0x4 draft +0x78", t[0])

    def test_store_through_a_sub(self):            # DllPorocCase:0x0000E2CC: str [r0, #0x68] / str [r0, #0xdc]
        self.assertEqual(field([0xE5802068, BXLR], [0xE58020DC, BXLR])[0], 1)

    def test_extra_and_missing(self):
        both, one = [0xE5901004, 0xE5D02019, BXLR], [0xE5901004, BXLR]
        self.assertEqual(field(both, one)[0], 1)    # 0x00417A40: byte +0x19 never read
        self.assertEqual(field(one, both)[0], 1)

    def test_address_handed_on_is_no_miss(self):    # add r0, r0, #0x18; bl (a copy call) reads the byte at +0x18
        g, m = [0xE5901004, 0xE5D02018, BXLR], [0xE5901004, 0xE2800018, BL, BXLR]
        self.assertEqual(field(g, m)[0], 0)

    def test_exclusive_load_is_a_load(self):       # 0x002AFD9C: ldrex / strex count-up, the draft's ldr / str
        self.assertEqual(field([0xE2800004, 0xE1901F9F, 0xE2811001, 0xE1802F91, BXLR], [0xE5901004, 0xE2811001, 0xE5801004, BXLR])[0], 0)

    def test_object_handed_to_a_call_the_draft_has_in_line(self):
        g, m = side([0xE5901004, BL, BXLR], {4: "f"}), side([0xE5901004, 0xE5D02018, BXLR])
        n = lambda *a: argsrc.field_text(argsrc.wrong_fields(g[4], m[4], True, *a))[0]
        self.assertEqual((n(), n(g[0], m[0])), (1, 0))
        g = side([0xE5901004, 0xE1A00000])                       # 0x0013BB30: the tail call of the next function is a NOP
        self.assertEqual((n(), n(g[0], m[0], g[5])), (1, 0))

    def test_game_code_goes_on_past_its_end(self):      # 0x0012742C
        g, m = side([0xE5901004, 0xE5801008]), side([0xE5901004, 0xE5801008, 0xE5C01018, BXLR])
        n = lambda *a: argsrc.field_text(argsrc.wrong_fields(g[4], m[4], True, *a))[0]
        self.assertEqual((n(), n(g[0], m[0], g[5])), (1, 0))
        self.assertEqual(side([0xE5901004, BXLR])[5], [])

    def test_verdict(self):
        self.assertIn("field 1 > 0", gm.text_verdict({"field": 0}, {"field": 1, "field_at": ["x"]}))
        self.assertIsNone(gm.text_verdict({"field": 1}, {"field": 1}))


class StackArg(unittest.TestCase):
    # push {r4, lr}; sub sp, #8; mov r1, #0; str r1, [sp]; bl
    G = [0xE92D4010, 0xE24DD008, 0xE3A01000, 0xE58D1000, BL, 0xE28DD008, 0xE8BD8010]
    M = [0xE92D4010, 0xE24DD008, 0xE3A01000, 0xE1A00000, BL, 0xE28DD008, 0xE8BD8010]

    def cmp(self, g, m, n=None):
        a = side(g, {16: "f"}), side(m, {16: "f"}), lambda k: n, {}, {}
        base = argsrc.compare(*a)
        self.assertEqual(sum(base[0].values()), 0)
        return sum(argsrc.stackargs(*a, base)[0].values())

    def test_dropped(self):
        self.assertEqual(self.cmp(self.G, self.M), 1)
        self.assertEqual(self.cmp(self.G, self.M, 4), 1)
        self.assertEqual(self.cmp(self.G, self.G), 0)

    def test_verdict_counts_apart(self):        # a stack argument the kept draft has wrong hides no register one
        k = {"argsrc": {"f": 0}, "argstk": {"f": 1}}
        self.assertIn("argsrc 1 > 0", gm.text_verdict(k, {"argsrc": {"f": 1}, "argstk": {"f": 0}}))
        self.assertIn("argstk 2 > 1", gm.text_verdict(k, {"argsrc": {"f": 0}, "argstk": {"f": 2}}))
        self.assertEqual(gm.wrongkinds(k), [])
        self.assertEqual(gm.newkinds(k), ["argstk"])

    def test_pushed_register_is_no_argument(self):      # DllContest:0x0000AC0C: another push list
        self.assertEqual(self.cmp([0xE92D4010, 0xE1A04000, 0xE1A00000, 0xE1A00000, BL, 0xE8BD8010],
                                  [0xE24DD008, 0xE1A04000, 0xE1A00000, 0xE1A00000, BL, 0xE28DD008]), 0)


if __name__ == "__main__":
    unittest.main()
