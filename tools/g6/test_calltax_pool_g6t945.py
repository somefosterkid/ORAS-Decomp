"""g6t945: calltax.game_calls skips literal-pool words (the float 1/255 = 0x3B808081 decodes as 'bllo'); a real bl, also
one right before the pool, is still a call. run: python3 -I tools/g6/test_calltax_pool_g6t945.py"""
import importlib.util, os, sys, unittest
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
spec = importlib.util.spec_from_file_location('calltax', os.path.join(HERE, 'calltax.py'))
ct = importlib.util.module_from_spec(spec); spec.loader.exec_module(ct)


class Img:
    name = "code.bin"


def code(*ws):
    return b"".join(w.to_bytes(4, "little") for w in ws)


VLDR = 0xED9F0A01           # vldr s0, [pc, #4] -> pool at 12
BL = 0xEB000010
BX_LR = 0xE12FFF1E
F255 = 0x3B808081           # 1/255.0f


class T(unittest.TestCase):
    def test_pool_float_is_no_call(self):
        self.assertEqual([o for o, _ in ct.game_calls(Img(), code(VLDR, BL, BX_LR, F255), 0x100000)], [4])

    def test_unread_word_still_decoded(self):
        # without the vldr the same word is not known as data: decoded as before
        self.assertEqual([o for o, _ in ct.game_calls(Img(), code(0xE1A00000, BL, BX_LR, F255), 0x100000)], [4, 12])


if __name__ == "__main__":
    unittest.main()
