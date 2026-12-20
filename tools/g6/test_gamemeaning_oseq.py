"""g6t906: cwrong must not count offsets that only differ by difflib pairing repeats; a really different field still counts.
run: python3 -I tools/g6/test_gamemeaning_oseq.py"""
import importlib.util, os, sys, unittest
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
spec = importlib.util.spec_from_file_location('gamemeaning', os.path.join(HERE, 'gamemeaning.py'))
gm = importlib.util.module_from_spec(spec); spec.loader.exec_module(gm)


def ldrwb(off, rd=1, rn=0):
    return 0xE5B00000 | (rn << 16) | (rd << 12) | off       # ldr rd, [rn, #off]!


def words(ws):
    return b''.join(w.to_bytes(4, 'little') for w in ws)


CMP = 0xE3510000        # cmp r1, #0
ADDNE = 0x10800001      # addne r0, r0, r1
NOP = 0xE1A00000        # mov r0, r0


def block(off):
    return [ldrwb(off), CMP, ADDNE, NOP, ldrwb(8), CMP, ADDNE]


class T(unittest.TestCase):
    def test_same_block(self):
        g = words(block(0xc) + block(0x14))
        self.assertEqual(gm.cwrong(g, g), (0, 0))

    def test_wrong_field_counts(self):
        g = words(block(0xc) + block(0x14))
        m = words(block(0xc) + block(0x10))
        self.assertEqual(gm.cwrong(g, m)[1], 1)

    def test_swapped_order_counts(self):
        g = words(block(0xc) + block(0x14))
        m = words(block(0x14) + block(0xc))
        self.assertEqual(gm.cwrong(g, m)[1], 2)

    def test_repeat_pairing_forgiven(self):
        # ours has an extra word inside the first block: difflib may pair across repeats; same field order -> 0
        g = words(block(0xc) + block(0x14) + [NOP] * 6)
        m = words(block(0xc)[:3] + [NOP] * 6 + block(0xc)[3:] + block(0x14))
        self.assertEqual(gm._oseq(gm._ctokens(g)), gm._oseq(gm._ctokens(m)))
        self.assertEqual(gm.cwrong(g, m)[1], 0)


def ldr(off, rd=1, rn=5):
    return 0xE5900000 | (rn << 16) | (rd << 12) | off       # ldr rd, [rn, #off]


def store(off, rd, rn=0):
    return 0xE5800000 | (rn << 16) | (rd << 12) | off       # str rd, [rn, #off]


def cblock(off):
    return [ldr(off), CMP, ADDNE, NOP, CMP, ADDNE]


class PerKind(unittest.TestCase):
    """g6t918 (0x002EDD0C): the forgiveness per instruction kind, when other stores are scheduled in another order"""
    def test_repeat_pairing_forgiven_per_kind(self):
        # the count loads read 4, 8, 0xc in both; ours splits its first block (difflib pairs game 4 with ours 8) and
        # stores the two object fields in the other order, so the whole offset sequences differ
        g = words(cblock(4) + cblock(8) + cblock(0xc) + [store(0x10, 2), store(0x14, 3)])
        m = words(cblock(4)[:3] + [NOP] * 6 + cblock(4)[3:] + cblock(8) + cblock(0xc) + [store(0x14, 3), store(0x10, 2)])
        self.assertNotEqual(gm._oseq(gm._ctokens(g)), gm._oseq(gm._ctokens(m)))
        self.assertEqual(gm.cwrong(g, m)[1], 0)

    def test_wrong_field_of_the_kind_still_counts(self):
        # the same shape, but ours reads 0x10 where the game reads 0xc: that kind's sequence differs, the pairs count
        g = words(cblock(4) + cblock(8) + cblock(0xc) + [store(0x10, 2), store(0x14, 3)])
        m = words(cblock(4)[:3] + [NOP] * 6 + cblock(4)[3:] + cblock(8) + cblock(0x10) + [store(0x14, 3), store(0x10, 2)])
        self.assertGreater(gm.cwrong(g, m)[1], 0)

    def test_swapped_reads_of_the_kind_still_count(self):
        g = words(cblock(4) + cblock(8) + [store(0x10, 2), store(0x14, 3)])
        m = words(cblock(8) + cblock(4) + [store(0x14, 3), store(0x10, 2)])
        self.assertEqual(gm.cwrong(g, m)[1], 2)

    def test_last_pairs_keep_only_the_counted(self):
        g = words(cblock(4) + cblock(8) + cblock(0xc) + [store(0x10, 2), store(0x14, 3)])
        m = words(cblock(4)[:3] + [NOP] * 6 + cblock(4)[3:] + cblock(8) + cblock(0xc) + [store(0x14, 3), store(0x10, 2)])
        gm.cwrong(g, m)
        self.assertEqual([p for p in gm.LAST_PAIRS if p[0]], [])


if __name__ == '__main__':
    unittest.main()
