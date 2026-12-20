"""g6t829: Image.translate_end maps a function's end through its last byte, so a reordered next function cannot stretch the game length."""
import sys, unittest
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import config


class Fake(config.Image):
    def __init__(self):
        pass

    def translate(self, addr):      # the function at 0x100..0x200 moves to 0x80; whatever starts at 0x200 moves far away
        return addr - 0x80 if 0x100 <= addr < 0x200 else addr + 0x9000


class T(unittest.TestCase):
    def test_end_follows_last_byte(self):
        im = Fake()
        self.assertEqual(im.translate_end(0x200) - im.translate(0x100), 0x100)
        self.assertNotEqual(im.translate(0x200) - im.translate(0x100), 0x100)

    def test_shorter_function_keeps_next_start(self):
        class S(Fake):
            def translate(self, addr):
                return addr if addr < 0x200 else addr - 4      # next function starts 4 bytes earlier
        self.assertEqual(S().translate_end(0x200), 0x1FC)


if __name__ == "__main__":
    unittest.main()
