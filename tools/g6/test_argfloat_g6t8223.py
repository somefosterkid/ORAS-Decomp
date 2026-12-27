"""g6t8223: the sources of the float arguments of a call (argsrc.Floats, wrong_floats), and a getter's result against its argument"""
import sys
import unittest
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import argsrc
import gamemeaning
import judgereview

BL, RET, NOP, MRS = 0xEB000000, 0xE12FFF1E, 0xE1A00000, 0xEEF1FA10
D = lambda r: (r >> 1) << 12 | (r & 1) << 22
N = lambda r: (r >> 1) << 16 | (r & 1) << 7
M = lambda r: r >> 1 | (r & 1) << 5
ld = lambda s, r, o, c=14: c << 28 | 0x0D900A00 | r << 16 | D(s) | o // 4            # vldr s, [r, #o]
st = lambda s, r, o: 0xED800A00 | r << 16 | D(s) | o // 4
mv = lambda s, t: 0xEEB00A40 | D(s) | M(t)
neg = lambda s, t: 0xEEB10A40 | D(s) | M(t)
sub = lambda s, a, b: 0xEE300A40 | D(s) | N(a) | M(b)
add = lambda s, a, b: 0xEE300A00 | D(s) | N(a) | M(b)
mul = lambda s, a, b: 0xEE200A00 | D(s) | N(a) | M(b)
cmp_ = lambda a, b: 0xEEB40A40 | D(a) | M(b)
step_ = lambda r, k: 0xE2800000 | r << 16 | r << 12 | k                                # add r, r, #k
br = lambda c, k: c << 28 | 0x0A000000 | (k - 2) & 0xFFFFFF                            # b<c> to K words on


def side(ws, key=0x5000, pool=None, ext=None):
    keys = {4 * i: key if isinstance(key, int) else key[i] for i, w in enumerate(ws) if w >> 24 == 0xEB}
    return argsrc.side(ws, pool or {}, keys, {}, ext)


def wrong(game, draft, key=0x5000, gpool=None, mpool=None, floats=None, n=0):
    return total(side(game, key, gpool), side(draft, key, mpool), floats, n)


def total(g, m, floats=None, n=0):
    return sum(argsrc.floatargs(g, m, lambda k: n, {}, {}, floats or (lambda k: frozenset()))[0].values())


# r0 walks a table in a loop, so nobody can name it at the call (0x0054C1EC: the curve key)
LOOP = [step_(0, 16), ld(9, 0, 0), cmp_(9, 0), MRS, br(9, -4)]


def key(o0=4, o1=12, o2=20, swap=False, base=0):
    a, b = (5, 4) if swap else (4, 5)
    return LOOP + [mv(8, 0), ld(0, 0, o0 + base), ld(1, 0, o1 + base), ld(2, 0, o2 + base), ld(7, 0, base), ld(6, 0, 16 + base),
                   sub(a, 8, 7), sub(b, 6, 7), BL, RET]


ALL = {("clob", 0): frozenset(range(16))}


class Wrong(unittest.TestCase):
    def test_swapped_fields(self):
        self.assertEqual(wrong([ld(0, 0, 4), ld(1, 0, 8), BL, RET], [ld(0, 0, 8), ld(1, 0, 4), BL, RET]), 2)

    def test_repeated_and_wrong_field_and_own_argument(self):
        game = [ld(1, 0, 8), BL, RET]               # s0: the function's own first float, passed on
        two = lambda k: frozenset((0, 1))
        self.assertEqual(wrong(game, [ld(1, 0, 12), BL, RET], floats=two), 1)
        self.assertEqual(wrong(game, [mv(1, 0), BL, RET], floats=two), 1)
        self.assertEqual(wrong(game, [mv(0, 1), ld(1, 0, 8), BL, RET], floats=two), 1)

    def test_literal(self):
        lit = lambda v: ([ld(0, 15, 4), BL, RET, 0], {("f", 12): ("k", v)})
        (g, gp), (m, mp), (z, zp) = lit(0x3F800000), lit(0x40000000), lit(0x3F800000)
        self.assertEqual(wrong(g, m, gpool=gp, mpool=mp), 1)
        self.assertEqual(wrong(g, z, gpool=gp, mpool=zp), 0)

    def test_the_real_case(self):
        self.assertEqual(wrong(key(), key()), 0)
        self.assertEqual(wrong(key(), key(swap=True)), 2)
        self.assertEqual(wrong(key(), key(o0=20)), 1)
        self.assertEqual(wrong(key(), key(o1=8)), 1)

    def test_negated(self):
        self.assertEqual(wrong([ld(0, 0, 4), neg(0, 0), BL, RET], [ld(0, 0, 4), BL, RET]), 1)

    def test_result_of_a_call_dropped(self):
        one = lambda k: frozenset((0,)) if k == 0x200 else frozenset()
        g = argsrc.side([BL, BL, RET], {}, {0: 0x100, 4: 0x200}, {}, ALL)
        m = argsrc.side([BL, ld(0, 15, 4), BL, RET, 0], {("f", 16): ("k", 5)}, {0: 0x100, 8: 0x200}, {}, ALL)
        self.assertEqual(total(g, m, one), 1)

    def test_nothing_in_the_register(self):
        nine = lambda k: frozenset((9,)) if k == 0x200 else frozenset()
        g = argsrc.side([BL, ld(9, 13, 4), BL, RET], {}, {0: 0x100, 8: 0x200}, {})
        m = argsrc.side([BL, BL, RET], {}, {0: 0x100, 4: 0x200}, {}, ALL)
        self.assertEqual(total(g, m, nine), 1)
        unsure = argsrc.side([BL, BL, RET], {}, {0: 0x100, 4: 0x200}, {})       # the callee may have left s9 alone
        self.assertEqual(total(g, unsure, nine), 0)


class Kinds(unittest.TestCase):
    """no kind pays for another (0x0011545C: a kept draft with float misses, an offer with wrong core arguments instead)"""
    def verdict(self, old, new):
        d = lambda k: {"argsrc": {"1175792": k[0]}, "argstk": {"1175792": k[1]}, "argflt": {"1175792": k[2]}}
        return gamemeaning.text_verdict(d(old), d(new))

    def test_floats_do_not_pay_for_core_arguments(self):
        self.assertIn("argsrc 3 > 2", self.verdict((2, 0, 1), (3, 0, 0)))
        self.assertIn("argsrc 3 > 0", self.verdict((0, 0, 3), (3, 0, 0)))
        self.assertIn("argstk 1 > 0", self.verdict((0, 0, 3), (0, 1, 0)))
        self.assertIn("argflt 1 > 0", self.verdict((3, 1, 0), (0, 0, 1)))
        self.assertIsNone(self.verdict((2, 0, 1), (2, 0, 1)))

    def test_a_float_miss_is_not_in_argsrc(self):
        g, m = side([ld(0, 0, 4), BL, RET]), side([ld(0, 0, 8), BL, RET])
        self.assertEqual(sum(argsrc.compare(g, m, lambda k: 0, {}, {})[0].values()), 0)
        self.assertEqual(total(g, m), 1)


class Right(unittest.TestCase):
    def test_other_order_registers_and_base(self):
        game = [ld(0, 0, 4), ld(1, 0, 8), BL, RET]
        self.assertEqual(wrong(game, [ld(1, 0, 8), ld(5, 0, 4), mv(0, 5), BL, RET]), 0)
        self.assertEqual(wrong(game, [step_(0, 4), ld(0, 0, 0), ld(1, 0, 4), BL, RET]), 0)
        self.assertEqual(wrong(key(), LOOP + [step_(0, 32)] + key(base=0)[5:]), 0)       # the draft's pointer runs further on

    def test_arithmetic_that_cannot_be_compared(self):
        game = [ld(1, 0, 4), ld(2, 0, 8), mul(0, 1, 2), BL, RET]
        self.assertEqual(wrong(game, [ld(1, 0, 4), ld(2, 0, 8), mul(0, 2, 1), BL, RET]), 0)
        self.assertEqual(wrong(game, [ld(0, 0, 4), BL, RET]), 0)
        self.assertEqual(wrong(game, [ld(1, 0, 4), ld(2, 0, 8), add(0, 1, 2), BL, RET]), 0)

    def test_a_register_the_callee_does_not_take(self):
        game, draft = [ld(0, 0, 4), ld(13, 0, 8), BL, RET], [ld(0, 0, 4), ld(13, 0, 12), BL, RET]
        self.assertEqual(wrong(game, draft, floats=lambda k: frozenset((0,))), 0)

    def test_a_scratch_register_is_no_argument(self):
        self.assertEqual(wrong([ld(1, 0, 4), add(0, 0, 1), BL, RET], [ld(1, 0, 8), ld(2, 0, 4), add(0, 0, 2), BL, RET]), 0)

    def test_a_stored_field_and_a_compared_value(self):
        self.assertEqual(wrong([st(0, 0, 4), ld(1, 0, 4), BL, RET], [st(0, 0, 4), mv(1, 0), BL, RET]), 0)
        self.assertEqual(wrong([ld(1, 0, 4), cmp_(1, 0), MRS, BL, RET], [ld(1, 0, 4), cmp_(1, 0), MRS, mv(1, 0), BL, RET]), 0)

    def test_zero_of_either_sign(self):
        p = lambda v: {("f", 12): ("k", v)}
        w = [ld(0, 15, 4), BL, RET, 0]
        self.assertEqual(wrong(w, w, gpool=p(0), mpool=p(0x80000000)), 0)

    def test_what_a_call_left_is_not_a_field_for_certain(self):
        one = lambda k: frozenset((0,)) if k == 0x200 else frozenset()
        g = argsrc.side([BL, ld(0, 4, 8), BL, RET], {}, {0: 0x100, 8: 0x200}, {})
        g2 = argsrc.side([0xE1A04000, BL, ld(0, 4, 8), BL, RET], {}, {4: 0x100, 12: 0x200}, {})
        m = argsrc.side([BL, BL, RET], {}, {0: 0x100, 4: 0x200}, {})
        for q in (g, g2):
            self.assertEqual(total(q, m, one), 0)

    def test_a_constant_of_the_drafts_own_object(self):
        p = lambda a: {8: ("g", a)}
        w = [0xE59F0000, ld(0, 0, 0), BL, RET]              # ldr r0, [pc]; vldr s0, [r0]
        self.assertEqual(wrong(w, w, gpool=p(0x5BB0FC), mpool=p(0x187C24)), 0)
        self.assertEqual(wrong(w, w, gpool=p(0x672D8C), mpool=p(0x672DB0)), 1)

    def test_a_value_kept_over_the_call(self):
        # s5 is read again behind the call (DllSequence:0x0000B914), s5 again as the result (0x003EB16C): no argument there
        keep = lambda a, b: [ld(a, 0, 4), ld(b, 0, 8), BL, add(0, a, b), RET]
        self.assertEqual(wrong(keep(5, 6), keep(7, 5)), 0)
        self.assertEqual(wrong([mv(5, 0), BL, mv(0, 5), RET], [ld(5, 0, 4), mv(4, 0), BL, mv(0, 4), RET]), 0)
        loop = lambda a, k: [ld(a, 0, k), BL, br(0, 2), br(14, 2), add(0, 0, a), RET]       # on one way only
        self.assertEqual(wrong(loop(5, 4), loop(5, 8)), 0)
        known = {("clob", 4): frozenset(range(16))}         # the callee writes s0: what is read there is its result
        g, m = (argsrc.side([ld(0, 0, k), BL, add(0, 0, 0), RET], {}, {4: 0x5000}, {}, known) for k in (4, 8))
        self.assertEqual(total(g, m), 1)

    def test_two_pointers_nobody_can_name(self):
        two = [0xE7901001, 0xE7902002]              # ldr r1, [r0, r1]; ldr r2, [r0, r2]
        self.assertEqual(wrong(two + [ld(0, 1, 4), ld(1, 2, 8), BL, RET], two + [ld(0, 2, 8), ld(1, 1, 4), BL, RET]), 0)


class Callee(unittest.TestCase):
    def test_floats_taken_and_result(self):
        self.assertEqual(argsrc.callee([mul(0, 0, 2), RET], {})[0], {0, 2})
        self.assertEqual(argsrc.callee([0xED2D0B02, mul(0, 0, 0), RET], {})[0], {0})       # vpush {d0}: saves, takes only s0
        self.assertEqual(argsrc.callee([0xED2D0B02, 0xEDDD0A01, mul(0, 1, 1), RET], {})[0], {1})       # s1 read back
        self.assertEqual(argsrc.callee([0xEE300B01, RET], {})[0], {0, 1, 2, 3})             # vadd.f64 d0, d0, d1
        self.assertTrue(argsrc.callee([0xE5900008, RET], {})[1])                        # ldr r0, [r0, #8]
        self.assertFalse(argsrc.callee([0xE5901008, RET], {})[1])                       # r0 handed back
        self.assertFalse(argsrc.callee([0xE3500000, 0x15900008, RET], {})[1])           # on one way only

    def test_a_getters_result_is_not_its_argument(self):
        g = argsrc.side([BL, BL, RET], {}, {0: 0x100, 4: 0x200}, {}, {("own", 0): True})
        old = argsrc.side([BL, BL, RET], {}, {0: 0x100, 4: 0x200}, {})
        self.assertTrue(argsrc.differ(g[0][1][2][0], ("p", 0)))
        self.assertFalse(argsrc.differ(old[0][1][2][0], ("p", 0)))


class List(unittest.TestCase):
    def test_argsrc_is_a_judging_file(self):
        self.assertTrue(judgereview.JUDGING.match("tools/g6/argsrc.py"))


if __name__ == "__main__":
    unittest.main()
