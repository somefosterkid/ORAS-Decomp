"""g6t1293 lesson fold: unused m2c helpers, kept symbol in the header error, redraft without Ghidra, poolref code.bin names."""
import os
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]


class Fold(unittest.TestCase):
    def test_prep_drops_uncalled_helper(self):
        import hand_judge
        with tempfile.TemporaryDirectory() as td:
            f = Path(td) / "a.cpp"
            f.write_text("static inline u32 M2C_ror(u32 x, u32 s) { return x; }\n//! 0x00000004 __sti__\nvoid g() {}\n")
            self.assertNotIn("M2C_ror", hand_judge.prep("0x00000004", str(f))[0])

    def test_redraft_without_ghidra(self):
        with tempfile.TemporaryDirectory() as td:
            env = dict(os.environ, G6_LOGS=td, G6_GHIDRA=td + "/none", G6_REPO=td)
            p = subprocess.run(["bash", str(HERE / "redraft.sh")], env=env, capture_output=True, text=True)
            self.assertEqual(p.returncode, 0)
            self.assertIn("G6_GHIDRA", p.stderr)
            self.assertFalse((Path(td) / "redraft.pending").exists())

    def test_code_bin_data_name(self):
        import config
        import poolref

        class Image:
            name, version = "code.bin", "v"

            def translate(self, a):
                return a - 4

        old = config.datamap
        config.datamap = lambda v, m: [(0x580000, -4)]
        try:
            self.assertEqual(poolref.source_name(Image(), 0x5803FC), "data_00580400")
        finally:
            config.datamap = old


if __name__ == "__main__":
    unittest.main()
