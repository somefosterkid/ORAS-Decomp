"""g6t961: calltax.game_calls(tails=True) counts the linker's fall-through NOP (a removed tail-call b into the next
function) as a tail call; a padding NOP after a return is not. run: python3 -I tools/g6/test_calltax_fallthrough_g6t961.py"""
import importlib.util, os, sys, unittest
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
spec = importlib.util.spec_from_file_location('calltax', os.path.join(HERE, 'calltax.py'))
ct = importlib.util.module_from_spec(spec); spec.loader.exec_module(ct)


class Img:
    name = "code.bin"


def code(*ws):
    return b"".join(w.to_bytes(4, "little") for w in ws)


NOP = 0xE1A00000
POP_R4_LR = 0xE8BD4010      # pop {r4, lr}
POP_R4_PC = 0xE8BD8010      # pop {r4, pc}
BX_LR = 0xE12FFF1E
STR = 0xE5803004            # str r3, [r0, #4]


class T(unittest.TestCase):
    def test_fallthrough_after_pop_lr(self):
        self.assertEqual(ct.game_calls(Img(), code(STR, POP_R4_LR, NOP), 0x100000, True), [(8, ("a", 0x10000C))])

    def test_fallthrough_after_store(self):      # 0x0048A4EC: no frame at all
        self.assertEqual(ct.game_calls(Img(), code(STR, STR, NOP), 0x100000, True), [(8, ("a", 0x10000C))])

    def test_padding_after_return_is_no_call(self):
        self.assertEqual(ct.game_calls(Img(), code(STR, POP_R4_PC, NOP), 0x100000, True), [])
        self.assertEqual(ct.game_calls(Img(), code(STR, BX_LR, NOP), 0x100000, True), [])

    def test_only_with_tails(self):
        self.assertEqual(ct.game_calls(Img(), code(STR, POP_R4_LR, NOP), 0x100000), [])


if __name__ == "__main__":
    unittest.main()
