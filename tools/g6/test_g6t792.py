"""g6t792: keep rules (12-18): A = game v6K body NOPs -> only -O3 drafts kept; B = rule C's words
path never trades aligned away (no SLACK)."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import os
import sys
import tempfile
import unittest
from pathlib import Path

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
import bestof      # noqa: E402
bestof._stale = lambda row: False       # g6t2874: the rows here carry no scorer stamp (test_wrongref.py tests it)
import nopkeep     # noqa: E402

NOP = 0xE320F000
POP = 0xE8BD8010      # pop {r4, pc}
LDR_PC4 = 0xE59F0000  # ldr r0, [pc, #0]  (word i+2)


class BodyNops(unittest.TestCase):
    def test_body_nop_counts(self):
        self.assertEqual(nopkeep.body_nops([0xE3A00001, NOP, 0xEA000000, POP]), 1)

    def test_tail_pad_not_counted(self):
        self.assertEqual(nopkeep.body_nops([0xE3A00001, POP, NOP]), 0)

    def test_pad_before_pool_not_counted(self):
        # ldr at 0 reads word 2 (pc+8); a NOP at word 3 right before the pool word 4 (read by the ldr at 2)
        w = [LDR_PC4, POP, 0xE59F0000, NOP, 0x12345678]
        self.assertIn(4, nopkeep.pool_index(w))
        self.assertEqual(nopkeep.body_nops(w), 0)

    def test_flags(self):
        self.assertTrue(nopkeep.is_low("//@flags: O2\nint f();"))
        self.assertTrue(nopkeep.is_low("//@flags: fpregO2\n"))
        self.assertFalse(nopkeep.is_low("//@flags: fpreg\n"))
        self.assertFalse(nopkeep.is_low("int f();"))


class NopOffer(unittest.TestCase):
    """rule A through bestof.offer with every side tool stubbed (no compile, temp table)"""
    def setUp(self):
        self.d = Path(tempfile.mkdtemp())
        self.sv = {k: getattr(bestof, k) for k in ("DIR", "SRC", "REFUSED", "TSV", "HIST", "table", "matched", "short50",
                                                   "thin", "stub", "guard", "_write", "_history", "_save_prev", "_keep_old")}
        self.nsv = nopkeep.game_body_nops
        bestof.DIR = self.d
        bestof.SRC = self.d / "src"
        bestof.REFUSED = self.d / "ref.tsv"
        self.old = self.d / "old.cpp"
        self.t = {}
        bestof.table = lambda: self.t
        bestof.matched = lambda: set()
        for k in ("short50", "thin", "stub"):
            setattr(bestof, k, lambda *a, **k: False)
        bestof.guard = lambda *a, **k: None
        bestof._write = lambda t: None
        bestof._history = lambda h: None
        bestof._save_prev = lambda o: None
        bestof._keep_old = lambda o: None
        os.environ["BESTOF_NO_ALFILL"] = "1"
        os.environ["G6_OFFER_ALIGNED"] = "0"
        import draftstore
        self.ds = draftstore.record
        draftstore.record = lambda *a, **k: None

    def tearDown(self):
        for k, v in self.sv.items():
            setattr(bestof, k, v)
        nopkeep.game_body_nops = self.nsv
        os.environ.pop("BESTOF_NO_ALFILL", None)
        os.environ.pop("G6_OFFER_ALIGNED", None)
        import draftstore
        draftstore.record = self.ds

    def row(self, flags, diffs, aligned):
        self.old.write_text(("//@flags: %s\n" % flags if flags else "") + "int f() { return 0; }\n", encoding="utf-8")
        self.t.clear()
        self.t["w"] = {"where": "w", "origin": "a", "status": "differ", "diffs": str(diffs), "size": "40", "key": "k0",
                       "path": str(self.old), "aligned": str(aligned)}

    def offer(self, flags, diffs, aligned, nops):
        nopkeep.game_body_nops = lambda w, images=None: nops
        text = ("//@flags: %s\n" % flags if flags else "") + "int f() { return %d; }\n" % diffs
        return bestof.offer([("w", "differ", diffs, 40, text, aligned)], "b")

    def test_low_refused_on_nop_row(self):
        self.row(None, 20, 10)
        self.assertEqual(self.offer("O2", 5, 2, 3), 0)          # closer on both, but -O2 on a NOP row
        self.assertEqual(bestof.REASONS.get("nop-O3", 0) > 0, True)

    def test_low_kept_without_nops(self):
        self.row(None, 20, 10)
        self.assertEqual(self.offer("O2", 5, 2, 0), 1)          # no game NOP: the rule does not apply

    def test_o3_forced_over_low(self):
        self.row("O2", 20, 10)
        self.assertEqual(self.offer(None, 30, 18, 2), 1)        # -O3 draft farther on both replaces the kept -O2 one
        self.assertEqual(self.t["w"]["diffs"], 30)

    def test_o3_vs_low_without_nops_normal(self):
        self.row("O2", 20, 10)
        self.assertEqual(self.offer(None, 30, 18, 0), 0)        # no NOP: rule C refuses

    def test_low_over_low_refused(self):
        self.row("fpregO2", 20, 10)
        self.assertEqual(self.offer("O2", 5, 2, 1), 0)

    def test_o3_over_o3_normal(self):
        self.row("fpreg", 20, 10)
        self.assertEqual(self.offer(None, 19, 10, 4), 1)        # rule C as usual
        self.row("fpreg", 20, 10)
        self.assertEqual(self.offer(None, 19, 12, 4), 0)        # rule B: words closer, aligned farther


if __name__ == "__main__":
    unittest.main()
