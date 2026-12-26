"""g6t1059: keep rule D (correction margin max(5, 10%) over a meaning-wrong kept draft) and rule E (clean tie-break at
exactly equal aligned and words).  python3 -I tools/g6/test_bestof_ruleDE_g6t1059.py"""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import hashlib
import os
import sys
import tempfile
import types
import unittest
from pathlib import Path
from unittest import mock

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
import bestof      # noqa: E402
bestof._stale = lambda row: False       # g6t2874: the rows here carry no scorer stamp (test_wrongref.py tests it)

DIRTY = "void f(int *p) { *(float *)&p = 1; M2C_FIELD(p, int *, 4) = 0; undefined4 x; }\n"
CLEAN = "void f(Foo *p) { p->m_4 = 0; }\n"
HDR = {"Foo"}


class Clean(unittest.TestCase):
    def test_measures(self):
        c = bestof.clean_issues(DIRTY, HDR)
        self.assertGreaterEqual(c["raw"], 1)
        self.assertEqual(c["undef"], 1)
        self.assertEqual(bestof.clean_issues(CLEAN, HDR)["hdr"], 1)
        self.assertEqual(bestof.clean_issues("void g(float v) { u32 b = *(u32 *)&v; }", HDR)["pun"], 1)

    def test_dominance(self):
        a, b = bestof.clean_issues(CLEAN, HDR), bestof.clean_issues(DIRTY, HDR)
        self.assertTrue(bestof.cleaner(a, b))
        self.assertFalse(bestof.cleaner(b, a))
        self.assertFalse(bestof.cleaner(a, a))          # equal is not cleaner
        mixed = dict(a, raw=a["raw"] + 1, undef=0, hdr=a["hdr"] + 1)
        self.assertFalse(bestof.cleaner(mixed, a) and bestof.cleaner(a, mixed))


class Base(unittest.TestCase):
    def setUp(self):
        self.d = Path(tempfile.mkdtemp())
        names = ("DIR", "SRC", "REFUSED", "MW_LOG", "table", "matched", "short50", "thin", "stub", "guard", "_write", "_history",
                 "_save_prev", "_keep_old", "broke_here", "_nop_verdict", "_mw_flagged", "header_types", "tie_return", "_reg_tie")
        self.sv = {k: getattr(bestof, k) for k in names}
        bestof.DIR, bestof.SRC, bestof.REFUSED, bestof.MW_LOG = self.d, self.d / "src", self.d / "ref.tsv", self.d / "mw.tsv"
        self.t = {}
        bestof.table = lambda: self.t
        bestof.matched = lambda: set()
        for k in ("short50", "thin", "stub", "broke_here", "tie_return", "_reg_tie"):
            setattr(bestof, k, lambda *a, **k: False)
        bestof.guard = lambda *a, **k: None
        bestof._nop_verdict = lambda *a, **k: None
        for k in ("_write", "_history", "_save_prev", "_keep_old"):
            setattr(bestof, k, lambda *a, **k: None)
        bestof.header_types = lambda: HDR
        self.flag = {}
        bestof._mw_flagged = lambda: self.flag
        self.wrong, self.kept, self.oldwrong = [], None, "flag"
        self.real_flagged = lambda: {(w, self.t["w"]["key"] if k == "k0" else k): v for (w, k), v in self.flag.items()}
        bestof._mw_flagged = self.real_flagged
        bestof._MW_OLD.clear()
        self.bv = {"old": None, "new": None}
        os.environ["BESTOF_NO_ALFILL"] = "1"
        os.environ["G6_OFFER_ALIGNED"] = "0"
        import draftstore
        self.ds = draftstore.record
        draftstore.record = lambda *a, **k: None
        self.mods = mock.patch.dict(sys.modules, {
            "gamemeaning": types.SimpleNamespace(wrong_new=self.wrong_new),
            "behaverule": types.SimpleNamespace(promote=lambda *a: None, block=self.block)})
        self.mods.start()

    def wrong_new(self, w, t):
        """the kept draft's own measure (g6t1197): its flag unless a test says otherwise; the offer's: self.wrong"""
        if t == self.kept:
            return self.oldwrong if self.oldwrong != "flag" else [x for x in self.flag.get(("w", "k0"), "").split(",") if x]
        return list(self.wrong)

    def block(self, old, where, status, aligned, text):
        return "behave-unequal" if self.bv["new"] == "unequal" and self.bv["old"] in ("equal", "weak") else None

    def tearDown(self):
        self.mods.stop()
        for k, v in self.sv.items():
            setattr(bestof, k, v)
        os.environ.pop("BESTOF_NO_ALFILL", None)
        os.environ.pop("G6_OFFER_ALIGNED", None)
        import draftstore
        draftstore.record = self.ds

    def row(self, diffs, aligned, text=DIRTY, origin="a", status="differ"):
        p = self.d / "old.cpp"
        p.write_text(text, encoding="utf-8")
        self.t.clear()
        self.kept = text
        bestof._MW_OLD.clear()
        self.t["w"] = {"where": "w", "origin": origin, "status": status, "diffs": str(diffs), "size": "400", "key": hashlib.sha1(text.encode()).hexdigest()[:16],
                       "path": str(p), "aligned": str(aligned)}

    def offer(self, diffs, aligned, text=CLEAN, origin="argfix", status="differ"):
        return bestof.offer([("w", status, diffs, 400, text, aligned)], origin)


class RuleDVoid(Base):
    """g6t7748: a kept void draft that loses the result a caller reads; the proof itself is test_behave_voidret_g6t7748.py"""
    VOID, VALUE = "void f(Foo *p) { p->m_4 = 0; }\n", "Foo *f(Foo *p) { p->m_4 = 0; return p; }\n"

    def setUp(self):
        super().setUp()
        self.proof = "voidret (x)"
        p = mock.patch.object(bestof, "_lost_result", lambda where, void, vkey, value, key, only=True: self.proof if (void, value) == (self.VOID, self.VALUE) else "")
        p.start()
        self.addCleanup(p.stop)

    def test_tie_and_margin(self):
        for al, want in ((100, 1), (110, 1), (111, 0)):
            self.row(50, 100, text=self.VOID)
            self.assertEqual(self.offer(50, al, text=self.VALUE), want, al)

    def test_no_proof(self):
        self.proof = ""
        self.row(50, 100, text=self.VOID)
        self.assertEqual(self.offer(50, 100, text=self.VALUE), 0)

    def test_new_wrong_or_worse_behaviour(self):
        self.row(50, 100, text=self.VOID)
        self.wrong = ["pnum"]
        self.assertEqual(self.offer(50, 100, text=self.VALUE), 0)
        self.wrong, self.bv = [], {"old": "equal", "new": "unequal"}
        self.assertEqual(self.offer(50, 100, text=self.VALUE), 0)

    def test_guard_still_runs(self):
        bestof.guard = lambda *a, **k: ["GAME VERDICT: no"]
        self.row(50, 100, text=self.VOID)
        self.assertEqual(self.offer(50, 100, text=self.VALUE), 0)

    def test_other_status(self):
        self.row(0, 0, text=self.VOID)
        self.t["w"]["status"] = "match"
        self.assertEqual(self.offer(1, 0, text=self.VALUE), 0)
        self.row(50, 100, text=self.VOID)
        self.assertEqual(self.offer(50, 100, text=self.VALUE, status="hack"), 0)

    def test_one_way(self):
        for diffs, al in ((50, 100), (40, 90)):         # a tie, and closer on both
            self.row(50, 100, text=self.VALUE)
            self.assertEqual(self.offer(diffs, al, text=self.VOID), 0, al)
        self.assertGreater(bestof.REASONS.get("voidret-back", 0), 0)
        self.proof = ""
        self.assertEqual(self.offer(40, 90, text=self.VOID), 1)     # without the proof nothing changes


class RuleD(Base):
    def test_margin_edge_large(self):
        for al, want in ((110, 1), (111, 0)):          # kept 100: margin max(5, 10) = 10
            self.row(50, 100)
            self.flag = {("w", "k0"): "dropped"}
            self.assertEqual(self.offer(80, al), want, al)

    def test_margin_edge_small(self):
        for al, want in ((25, 1), (26, 0)):            # kept 20: margin max(5, 2) = 5
            self.row(10, 20)
            self.flag = {("w", "k0"): "argshift"}
            self.assertEqual(self.offer(30, al, origin="m2c"), want, al)

    def test_every_correction_origin(self):
        for o in ("argfix", "argrestore", "varargs0", "fconv", "beam"):
            self.row(50, 100)
            self.flag = {("w", "k0"): "dropped"}
            self.assertEqual(self.offer(80, 109, origin=o), 1, o)
            self.row(50, 100)
            self.assertEqual(self.offer(40, 140, origin=o), 0, o)     # argfix's old unbounded path is gone

    def test_kept_measured_like_the_new(self):
        for ow, want in ((["argshift"], 1), ([], 0), (None, 0)):     # g6t1197: the batch flag alone is no proof
            self.row(50, 100)
            self.flag, self.oldwrong = {("w", "k0"): "argshift"}, ow
            self.assertEqual(self.offer(80, 105), want, ow)

    def test_same_program(self):
        old = "void f(u8 *arg0) {\n    u8 *arg0_s = arg0;\n    g(arg0);\n%s    h(arg0_s + 4);\n}\n"
        new = "void f(u8 *arg0) {\n    g(arg0);\n%s    h(arg0 + 4);\n}\n"
        for mid, want in (("", 0), ("    *arg0 = 1;\n", 0), ("    if (x) y(); else arg0 = z;\n", 1), ("    k(&arg0);\n", 1), ("    arg0++;\n", 1)):
            self.row(50, 100, text=old % mid)
            self.flag = {("w", "k0"): "owrong"}
            self.assertEqual(self.offer(80, 105, text=new % mid), want, mid)
        self.row(50, 100, text=old % "")
        self.assertEqual(self.offer(80, 105, text="//@flags: fpreg\n" + new % ""), 1)      # another flag set is another build

    def test_swap_logged_once_kept(self):
        self.row(50, 100)
        self.flag = {("w", "k0"): "dropped"}
        bestof.guard = lambda *a, **k: ["GAME VERDICT: x"]
        self.assertEqual(self.offer(80, 105), 0)
        self.assertFalse(bestof.MW_LOG.exists())
        bestof.guard = lambda *a, **k: None
        self.assertEqual(self.offer(80, 105), 1)
        self.assertEqual(bestof.MW_LOG.read_text().count("dropped"), 1)

    def test_not_flagged_or_still_wrong(self):
        self.row(50, 100)
        self.assertEqual(self.offer(80, 105), 0)       # kept draft is not meaning-wrong: rule C only
        self.flag = {("w", "k0"): "dropped,farity"}
        self.wrong = ["farity"]
        self.assertEqual(self.offer(80, 105), 0)       # a flagged problem stays
        self.wrong = []
        self.assertEqual(self.offer(80, 105), 1)

    def test_unmeasured_refused(self):
        self.row(50, 100)
        self.flag = {("w", "k0"): "dropped"}
        self.assertEqual(self.offer(80, None), 0)

    def test_behave_protection(self):
        self.row(50, 100)
        self.flag = {("w", "k0"): "dropped"}
        self.bv = {"old": "equal", "new": "unequal"}
        self.assertEqual(self.offer(80, 105), 0)       # rule A first: never an unequal draft over an equal kept one


class PickClose(Base):
    def test_pick_close_passes_D_and_E(self):
        self.row(30, 20, DIRTY)
        old = self.t["w"]
        tie = ("differ", 30, 20, ("w", "differ", 30, 400, CLEAN))
        self.assertIsNotNone(bestof.pick_close(old, [tie], "x"))          # rule E tie reaches offer()
        far = ("differ", 40, 25, ("w", "differ", 40, 400, CLEAN))
        self.assertIsNone(bestof.pick_close(old, [far], "x"))             # not flagged: no D window
        self.flag = {("w", "k0"): "dropped"}
        self.assertIsNotNone(bestof.pick_close(old, [far], "x"))          # flagged, 25 <= 20 + 5
        self.assertIsNone(bestof.pick_close(old, [("differ", 40, 26, far[3])], "x"))


class RuleE(Base):
    def test_clean_wins_tie(self):
        self.row(30, 20, DIRTY)
        self.assertEqual(self.offer(30, 20, CLEAN, origin="retype"), 1)

    def test_dirty_loses_tie(self):
        self.row(30, 20, CLEAN)
        self.assertEqual(self.offer(30, 20, DIRTY, origin="retype"), 0)
        self.row(30, 20, CLEAN, origin="retype")
        self.assertEqual(self.offer(30, 20, DIRTY, origin="retype"), 0)   # same-origin refresh at a tie: dirtier refused
        self.row(30, 20, CLEAN, origin="retype")
        self.assertEqual(self.offer(30, 20, CLEAN.replace("m_4", "m_8"), origin="retype"), 1)   # equally clean refresh stays

    def test_tie_return_guard(self):
        bestof.tie_return = lambda *a, **k: True      # every offered draft is one the row held before
        self.row(30, 20, DIRTY)
        self.assertEqual(self.offer(30, 20, CLEAN, origin="retype"), 1)    # g6t1068: strictly cleaner passes the guard
        self.row(30, 20, CLEAN)
        self.assertEqual(self.offer(30, 20, DIRTY, origin="retype"), 0)    # dirtier return refused
        self.row(30, 20, CLEAN)
        self.assertEqual(self.offer(30, 20, CLEAN.replace("m_4", "m_8"), origin="retype"), 0)   # plain tie flip-flop refused

    def test_only_exact_ties(self):
        self.row(30, 20, DIRTY)
        self.assertEqual(self.offer(31, 20, CLEAN, origin="retype"), 0)
        self.row(30, 20, DIRTY)
        self.assertEqual(self.offer(30, 21, CLEAN, origin="retype"), 0)
        self.row(30, 20, DIRTY)
        self.assertEqual(self.offer(30, None, CLEAN, origin="retype"), 0)

    def test_behave_protection(self):
        self.row(30, 20, DIRTY)
        self.bv = {"old": "equal", "new": "unequal"}
        self.assertEqual(self.offer(30, 20, CLEAN, origin="retype"), 0)


if __name__ == "__main__":
    unittest.main()
