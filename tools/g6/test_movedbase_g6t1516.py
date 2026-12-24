"""g6t1516: a base register moved by a load or store ('ldr r0, [r4, #4]!', 'vstmia r0!, {s4}', 'str r2, [r1, #0x5c0]!') carries its
bias to the later stores (0x00383608, 0x0045C6C0: 'stores 14 > 0', '2 > 0', '30 > 14' on drafts with the game's stores); a base
moved on one path only is neither the moved nor the unmoved one."""
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import gamemeaning as gm

AL, EQ, NE = 14, 0, 1
CMP, BX, BL = 0xE3500000, 0xE12FFF1E, 0xEB000100


def mem(rd, rn, k, load=0, pre=1, wb=0, cond=AL):
    return cond << 28 | 0x04000000 | pre << 24 | (k >= 0) << 23 | wb << 21 | load << 20 | rn << 16 | rd << 12 | abs(k)


def add(rd, rn, k, cond=AL):
    return cond << 28 | 0x02800000 | rn << 16 | rd << 12 | k


def stm(rn, regs, wb=0, load=0):
    return 0xE8800000 | wb << 21 | load << 20 | rn << 16 | sum(1 << r for r in regs)


def vstm(rn, s, n, wb=0, load=0):
    return 0xEC800A00 | wb << 21 | load << 20 | rn << 16 | (s & 1) << 22 | (s >> 1) << 12 | n


def b(k, cond=AL):
    """a branch over K words (negative: back)"""
    return cond << 28 | 0x0A000000 | (k - 1 if k > 0 else k - 2) & 0xFFFFFF


def stores(*words):
    c = gm.decode(b"".join(w.to_bytes(4, "little") for w in words))[1]
    return sorted(k[1] for k, n in gm._wstores(c).items() for _ in range(n))


class MovedBase(unittest.TestCase):
    def test_store_then_add(self):
        copy = lambda k: stores(mem(2, 1, 0x5C0, wb=1), add(1, 1, k), stm(1, (3, 5, 6)), BX)
        self.assertEqual(copy(4), [0x5C0, 0x5C4, 0x5C8, 0x5CC])
        self.assertNotEqual(copy(8), copy(4))                       # the copy moved by 4
        self.assertNotEqual(stores(mem(2, 1, 0x5C0, wb=1), add(1, 1, 4), stm(1, (3, 6)), BX), copy(4))       # one word missing

    def test_vstm(self):
        self.assertEqual(stores(vstm(0, 4, 1, wb=1), vstm(0, 2, 2), BX), [0, 4, 8])
        self.assertEqual(stores(vstm(0, 0, 4, wb=1), vstm(0, 0, 4), BX), list(range(0, 32, 4)))

    def test_loads(self):
        self.assertEqual(stores(mem(0, 4, 4, load=1, wb=1), mem(0, 4, 0), mem(0, 4, 8), BX), [4, 12])
        self.assertEqual(stores(stm(4, (0, 1), wb=1, load=1), mem(0, 4, 0), BX), [8])
        self.assertEqual(stores(vstm(4, 0, 3, wb=1, load=1), mem(0, 4, 0), BX), [12])
        self.assertEqual(stores(mem(0, 4, 4, load=1, pre=0), mem(0, 4, 0), BX), [4])
        self.assertEqual(stores(mem(4, 4, 4, load=1), mem(0, 4, 0), BX), [0])       # a new base

    def test_across_branch_and_call(self):
        self.assertEqual(stores(mem(0, 4, 4, load=1, wb=1), CMP, b(1, EQ), BL, mem(0, 4, 0), BX), [4])
        self.assertEqual(stores(mem(1, 0, 4, wb=1), BL, mem(1, 0, 0), BX), [0, 4])  # r0 is the call's value

    def test_bias_kept(self):
        self.assertEqual(stores(add(1, 0, 8), mem(2, 1, 4, wb=1), mem(2, 1, 4), BX), [12, 16])

    def test_loop(self):
        self.assertEqual(stores(mem(2, 1, 4, pre=0), CMP, b(-2, NE), BX), [0])
        self.assertEqual(stores(mem(2, 1, 4, pre=0), mem(2, 1, 4, pre=0), CMP, b(-3, NE), BX), [0, 4])

    def test_move_before_loop(self):
        """DllUSSecretBase 0x7EF0: 'strbne r2, [r1, #8]!' before the loop unrolled by two; without the writeback every later store
        is 8 too low. An add gives a new value, whose start a moving loop does not show; a base the loop does not move keeps it."""
        loop = lambda *head: stores(*head, mem(2, 1, 8), mem(2, 1, 16, wb=1), CMP, b(-3, NE), BX)
        self.assertEqual(loop(mem(2, 1, 8, wb=1)), [8, 16, 24])
        self.assertEqual(loop(mem(2, 1, 8)), [8, 8, 16])
        self.assertEqual(loop(add(1, 0, 8)), [8, 16])
        self.assertEqual(stores(add(1, 0, 8), mem(2, 1, 8), CMP, b(-2, NE), BX), [16])

    def test_one_path(self):
        never = stores(CMP, b(1, EQ), add(3, 3, 0), mem(0, 1, 0), BX)
        always = stores(CMP, add(1, 1, 4), mem(0, 1, 0), BX)
        for move in (add(1, 1, 4), mem(0, 1, 4, load=1, wb=1)):
            one = stores(CMP, b(1, EQ), move, mem(0, 1, 0), BX)
            self.assertNotIn(one, (never, always))
            self.assertEqual(one, stores(CMP, add(1, 1, 4, cond=NE), mem(0, 1, 0), BX))
        self.assertNotEqual(stores(CMP, add(1, 1, 8, cond=NE), mem(0, 1, 0), BX), one)

    def test_predicated_pair(self):
        """both stores of 'strne r0, [r1], #4; strne r2, [r1]' run together: offsets 0 and 4, as in the branch form"""
        self.assertEqual(stores(CMP, mem(0, 1, 4, pre=0, cond=NE), mem(2, 1, 0, cond=NE), BX), [0, 4])

    def test_global(self):
        ldr = 0xE59F0000 | 4             # ldr r0, [pc, #4]: the word at 12
        code = b"".join(w.to_bytes(4, "little") for w in (ldr, mem(1, 0, 4, wb=1), mem(1, 0, 4), BX, 0))
        got = sorted(k[1] - gm.GABS for k in gm.decode(code, pools={12: 0x600000})[1])
        self.assertEqual(got, [0x600004, 0x600008])


if __name__ == "__main__":
    unittest.main()
