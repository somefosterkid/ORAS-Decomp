"""g6t1060: import stubs looked up by a draft name's MAIN offset (codex2 bug class). python3 -I tools/g6/test_importmain_g6t1060.py"""
from pathlib import Path
import sys
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
sys.path.insert(0, str(Path(__file__).resolve().parent))
import importmap
import protoinfer
import protos
import ptrevidence


class ByMain(unittest.TestCase):
    def test_battle_b10_is_af0(self):
        # codex2: draft name sub_DllBattle_00000B10 is the Rev 2 stub AF0 -> code.bin main 00475680
        for v in ("as-rev2", "or-rev2"):
            e = importmap.resolve_main("DllBattle", 0xB10, v)
            self.assertEqual((e[0], e[2]), ("code.bin", 0x475680))
            self.assertEqual(importmap.stub_main(v, "DllBattle", 0xAF0), 0xB10)
        # the untranslated key is a different stub
        self.assertNotEqual(importmap.load("as-rev2").get(("DllBattle", 0xB10))[2], 0x475680)

    def test_collision_fails_closed(self):
        fake = {("M", 0x10): ("code.bin", 1, 0x100, "a"), ("M", 0x20): ("code.bin", 2, 0x200, "b")}
        with patch.object(importmap, "load", return_value=fake), \
                patch.object(importmap, "inverse", return_value=lambda a: (0x30, "moved")), \
                patch.dict(importmap._bymain, clear=True), patch.dict(importmap._stubmain, clear=True):
            self.assertIsNone(importmap.resolve_main("M", 0x30, "fake"))
            self.assertIsNone(importmap.stub_main("fake", "M", 0x10))

    def test_protos_keyed_by_main(self):
        # Rev 2 stub 0x818 (main 0x838) reaches 003B5CA4; the untranslated key 0x838 is another stub (003B5BD4)
        e = importmap.resolve_main("DllBattle", 0x838)
        self.assertEqual(e[2], 0x3B5CA4)
        t = protos.table()
        self.assertIsNotNone(t.get("sub_DllBattle_00000838"))
        self.assertEqual(t.get("sub_DllBattle_00000838"), t.get("sub_003B5CA4"))

    def test_protoinfer_follows_main(self):
        seen = []
        with patch.object(protoinfer, "use_at", side_effect=lambda w, i: seen.append(w)):
            protoinfer.callee_use("sub_DllBattle_00000B10", 2)
        self.assertEqual(seen, ["0x00475680"])

    def test_ptrevidence_callers_main(self):
        ptrevidence._STUBS.clear()
        idx = {("code.bin", 0x475680): [("X:0x1", 1)], ("DllBattle", 0xB10): [("DllBattle:0x2", 3)]}
        got = ptrevidence._callers(idx, "DllBattle", 0xB10)
        self.assertIn(("X:0x1", 1), got)
        self.assertIn(("DllBattle:0x2", 3), got)


if __name__ == "__main__":
    unittest.main()
