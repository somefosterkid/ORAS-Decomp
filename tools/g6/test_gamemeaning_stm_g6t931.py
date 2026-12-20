"""g6t931: decode() counts stm rN, {list} (non-sp base) as one word store per register, like the str pair it replaces;
push / stm through an sp copy stay uncounted. run: python3 -I tools/g6/test_gamemeaning_stm_g6t931.py"""
import importlib.util, os, sys, unittest
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
spec = importlib.util.spec_from_file_location('gamemeaning', os.path.join(HERE, 'gamemeaning.py'))
gm = importlib.util.module_from_spec(spec); spec.loader.exec_module(gm)

STM_R0 = 0xE880000A         # stm r0, {r1, r3}
STR0 = 0xE5801000           # str r1, [r0]
STR4 = 0xE5803004           # str r3, [r0, #4]
STMIB_R0 = 0xE980000A       # stmib r0, {r1, r3}
PUSH = 0xE92D4010           # push {r4, lr}
ADD_R3_SP = 0xE28D3008      # add r3, sp, #8
STM_R3 = 0xE8830003         # stm r3, {r0, r1}
ADD_R0_R4 = 0xE2840008      # add r0, r4, #8
BX_LR = 0xE12FFF1E


def code(*ws):
    return b"".join(w.to_bytes(4, "little") for w in ws)


def stores(*ws):
    return gm.decode(code(*ws))[1]


class T(unittest.TestCase):
    def test_stm_equals_str_pair(self):
        self.assertEqual(stores(STM_R0, BX_LR), stores(STR0, STR4, BX_LR))
        self.assertEqual(sorted(stores(STM_R0, BX_LR)), [("s", 0, 0), ("s", 4, 0)])

    def test_stmib(self):
        self.assertEqual(sorted(stores(STMIB_R0, BX_LR)), [("s", 4, 0), ("s", 8, 0)])

    def test_stm_through_alias(self):
        self.assertEqual(sorted(stores(ADD_R0_R4, STM_R0, BX_LR)), [("s", 8, 0), ("s", 12, 0)])

    def test_push_not_counted(self):
        self.assertEqual(sum(stores(PUSH, BX_LR).values()), 0)

    def test_stm_into_frame_not_counted(self):
        # the game's 'add r3, sp, #8; stm r3, {r0, r1}' fills a local, as a draft's str [sp, #8] does
        self.assertEqual(sum(stores(ADD_R3_SP, STM_R3, BX_LR).values()), 0)


if __name__ == '__main__':
    unittest.main()
