"""g6t894: protofuse.fuse (game float params / float return over Ghidra signatures)."""
import importlib.util, unittest
from pathlib import Path

_spec = importlib.util.spec_from_file_location("protofuse", Path(__file__).resolve().parent / "protofuse.py")
PF = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(PF)


class Fuse(unittest.TestCase):
    def setUp(self):
        PF._EV["e"] = {"code.bin:100": (4, 4, False), "code.bin:200": (1, None, True), "code.bin:300": (1, 2, False),
                       "code.bin:400": (None, 1, False)}

    def test_core_cut_floats_appended(self):
        pc = {"count": 2, "src": "call", "sites": 8}
        r, ps, n = PF.fuse("code.bin:100", "void", ["s32", "s32", "s32", "s32", "s32", "u32"], False, pc)
        self.assertEqual(ps, ["s32", "s32", "f32", "f32", "f32", "f32"])
        self.assertEqual(r, "void")

    def test_float_return(self):
        r, ps, n = PF.fuse("code.bin:200", "s32", ["Foo *"], False, {"count": 1, "src": "call"})
        self.assertEqual((r, ps), ("f32", ["Foo *", "f32"]))

    def test_conflict_takes_own_reads_and_lists(self):
        r, ps, n = PF.fuse("code.bin:300", "void", ["s32"], False, None)
        self.assertEqual(ps, ["s32", "f32", "f32"])
        self.assertIn("vfp 1 own 2", n)

    def test_left_alone(self):
        for args in (("code.bin:100", "void", ["s32", "f64"], False), ("code.bin:100", "void", ["s32"], True),
                     ("code.bin:999", "s32", ["s32"], False), ("code.bin:400", "void", ["s32", "f32"], False)):
            r, ps, n = PF.fuse(*args)
            self.assertEqual((r, ps), (args[1], args[2]))

    def test_core_padded_to_count(self):
        r, ps, n = PF.fuse("code.bin:400", "void", [], False, {"count": 2, "src": "call"})
        self.assertEqual(ps, ["s32", "s32", "f32"])


if __name__ == "__main__":
    unittest.main()
