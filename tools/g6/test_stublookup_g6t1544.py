"""g6t1544: a stub name's offset (main) is translated before any Rev 2 keyed import table is read."""
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import importalias
import importmap
import vtproc

MOD, MAIN, REV2 = "DllField", 0x1048, 0x1040      # a stub that moved; Rev 2 offset 1048 is another import


class Moved(unittest.TestCase):
    def test_stub_rev2_inverts_stub_main(self):
        self.assertEqual(importmap.stub_rev2("as-rev2", MOD, MAIN), REV2)
        self.assertEqual(importmap.stub_main("as-rev2", MOD, REV2), MAIN)

    def test_import_alias_takes_the_stubs_own_target(self):
        sym = "f_%s_%08X" % (MOD, MAIN)
        tab = importalias.load("as")
        self.assertNotEqual(tab[(MOD, "%08X" % MAIN)][0], tab[(MOD, "%08X" % REV2)][0])
        right = tab[(MOD, "%08X" % REV2)][0]
        got = importalias.resolve([sym], {sym: sym + "()"}, {right: "RIGHT"}, tab)
        self.assertEqual(got, {sym: ("RIGHT", "tree")})

    def test_vtproc_name(self):
        self.assertEqual(vtproc.import_name(MOD, MAIN), importmap.load("as-rev2")[(MOD, REV2)][3])


if __name__ == "__main__":
    unittest.main()
