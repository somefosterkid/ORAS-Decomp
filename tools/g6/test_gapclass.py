"""tests of gapclass (run: python3 -I tools/g6/test_gapclass.py)"""
import importlib.util
import sys
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import _needs  # noqa: E402
spec = importlib.util.spec_from_file_location("gapclass", HERE / "gapclass.py")
G = importlib.util.module_from_spec(spec)
spec.loader.exec_module(G)


class GapClass(unittest.TestCase):
    def test_align_pairs_same_mnemonic_and_keeps_runs(self):
        _needs.need("numpy")
        g = ["push {R}", "mov R, R", "vmov.f32 R, R", "vmov.f32 R, R", "vstmia R, {R, R, R}", "bl L", "pop {R}"]
        m = ["push {R}", "mov R, #0", "vstr R, [R]", "bl L", "pop {R}"]
        ops = G.align(g, m)
        self.assertEqual([o for o, _, _ in ops].count("="), 3)
        bl = G.blocks(ops)
        self.assertEqual(len(bl), 1)
        self.assertEqual((len(bl[0]["G"]), len(bl[0]["M"]), len(bl[0]["P"])), (3, 1, 1))

    def test_identical_has_no_block(self):
        _needs.need("numpy")
        a = ["push {R}", "bl L", "pop {R}"]
        self.assertEqual(G.blocks(G.align(a, a)), [])

    def test_klass(self):
        self.assertEqual(G.klass(["mov r2, #0", "mov r1, r2", "mov r0, r2", "bl #0x100"], []), "assert3")
        self.assertEqual(G.klass(["mov r0, r4", "nop", "cmp r0, #0"], []), "nopcall")
        self.assertEqual(G.klass(["add r0, sp, #4", "bl #0x100", "ldr r0, [sp, #4]"], ["ldr r0, [r4]"]), "game-calls-more")
        self.assertEqual(G.klass(["vmov.f32 s1, s0", "add r0, r4, #8", "vstmia r0, {s0, s1, s2}"], ["vstr s0, [r4, #8]"]), "blockcopy-game")
        self.assertEqual(G.klass(["str r0, [sp]", "str r1, [sp, #4]", "add r0, sp, #8"], []), "stack-locals")
        self.assertEqual(G.klass([".byte 0x1, 0x2", "andeq r0, r0, r0", "andeq r0, r0, r0"], []), "boundary/data")

    def test_idiom_sites(self):
        c = G.sites(["vmov.f32 s2, s16", "vmov.f32 s1, s16", "vmov.f32 s0, s17", "add r0, r4, #8", "vstmia r0, {s0, s1, s2}",
                     "ldm r1, {r2, r3, ip}", "stm r0, {r2, r3, ip}", "sxtb r0, r0", "vcvt.f32.s32 s0, s0"])
        self.assertEqual(c["vmov.f32(all)->vstmia x3"], 1)
        self.assertEqual(c["ldm->stm copy x3"], 1)
        self.assertEqual((c["sxtb"], c["vcvt"], c["vmov.f32 R,R"]), (1, 1, 3))

    def test_frame_of(self):
        self.assertEqual(G.frame_of(["push {r4, lr}", "sub sp, sp, #0x20", "mov r4, r0"]), 0x20)
        self.assertEqual(G.frame_of(["push {r4, lr}", "mov r4, r0"]), 0)


if __name__ == "__main__":
    unittest.main()
