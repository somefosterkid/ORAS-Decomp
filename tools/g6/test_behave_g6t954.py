"""g6t954: behave links the relocations that sit inside our object's own constdata (a table of addresses).
python3 tools/g6/test_behave_g6t954.py   (needs unicorn: use $G6_ROOT/venv/bin/python)"""
import struct
import sys
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import match
import calltax
import behave


class Obj:
    sections = [dict(size=0), dict(size=8), dict(size=16)]
    relocs = {2: {0: (match.R_ARM_ABS32, dict(name="elem", section=2, value=8, bind=0)),
                  4: (match.R_ARM_ABS32, dict(name="ext", section=0, value=0, bind=1))}}

    def content(self, s):
        return struct.pack("<4I", 0, 0, 0x11, 0x22)


class BlobRelocs(unittest.TestCase):
    def test_table_words_are_linked(self):
        saved = match.symbol_address, calltax.inline_words, calltax.nop_offsets
        match.symbol_address = lambda name, image: None
        calltax.inline_words = lambda *a: {}
        calltax.nop_offsets = lambda *a: []
        try:
            code = struct.pack("<2I", 0, 0)
            relocs = {0: (match.R_ARM_ABS32, dict(name="tbl", section=2, value=0, bind=0))}
            side = behave.our_side(None, 0x1000, code, relocs, Obj())
        finally:
            match.symbol_address, calltax.inline_words, calltax.nop_offsets = saved
        base = struct.unpack_from("<I", side.code, 0)[0]
        self.assertTrue(behave.is_stack(base) or behave.LOCAL <= base < 0x70000000)
        w0 = struct.unpack_from("<I", side.local, base - behave.LOCAL)[0]
        w1 = struct.unpack_from("<I", side.local, base - behave.LOCAL + 4)[0]
        self.assertEqual(w0, base + 8)          # the table word points at its own section's element, not 0
        self.assertEqual(w1, behave.syn("ext"))  # an unresolved external stays a synthetic value
        self.assertIn("ext", side.unresolved)


if __name__ == "__main__":
    unittest.main()
