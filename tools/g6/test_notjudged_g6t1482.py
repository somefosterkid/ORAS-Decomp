"""g6t1482: a check without a result (child killed, cut answer, no object, full folder, exception) is NOT JUDGED: the offer is not
accepted, the kept draft stays, the reason names what is missing.  python3 -I tools/g6/test_notjudged_g6t1482.py"""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import contextlib
import io
import json
import os
import signal
import subprocess
import sys
import tempfile
import types
import unittest
from pathlib import Path
from unittest import mock

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
import bestof                       # noqa: E402
bestof._stale = lambda row: False       # g6t2874: the rows here carry no scorer stamp (test_wrongref.py tests it)
import gamemeaning as gm            # noqa: E402
import behaverule                   # noqa: E402
import test_bestof_ruleDE_g6t1059 as base      # noqa: E402

NJ = "NOT JUDGED: "
SRC_ERR = '"near.cpp", line 3: Error:  #20: identifier "x" is undefined'


def child(code):
    """a _spawn that runs CODE (argv: the answer file, the job file) instead of the real check"""
    def spawn(mode, jf, of, v):
        with open(str(of) + ".err", "wb") as ef:
            return subprocess.Popen([sys.executable, "-I", "-c", code, str(of), str(jf), v], stderr=ef)
    return spawn


ROWS = "import sys,json;j=json.load(open(sys.argv[2]));v=sys.argv[3];json.dump([%s for x in j],open(sys.argv[1],'w'))"
OK = ROWS % "dict(id=x['id'],why=None,old={},new={},n=[0,0,0])"
BROKEN = {
    "signal 9": "import os;os.kill(os.getpid(),9)",
    "exit code 1": "raise MemoryError('zzz')",
    "no answer file": "pass",
    "not readable": "import sys;open(sys.argv[1],'w').write('[{\"id\": 0, \"wh')",
    "lacks 1 of 1": "import sys;open(sys.argv[1],'w').write('[]')",
    "OSError: full": ROWS % "dict(id=x['id'],err='OSError: full')",
    "does not compile in the check": ROWS % "dict(id=x['id'],err='compile')",
}


class Game(unittest.TestCase):
    def setUp(self):
        self.d = tempfile.TemporaryDirectory()
        os.makedirs(self.d.name + "/tmp"); os.makedirs(self.d.name + "/cache/sweep")
        self.env = mock.patch.dict(os.environ, {"G6_ROOT": self.d.name})
        self.env.start()

    def tearDown(self):
        self.env.stop()
        self.d.cleanup()

    def test_accept(self):
        with mock.patch.object(gm, "_spawn", child(OK)):
            self.assertIsNone(gm.accept("w", "a", "b", ""))
            self.assertIsNone(gm.accept_fresh("w", "a", "b"))
        for want, code in BROKEN.items():
            for one in (code, "import sys\nif sys.argv[3]=='as-rev2':\n exec(%r)\nelse:\n exec(%r)" % (OK, code)):     # both games, or-rev2 only
                with mock.patch.object(gm, "_spawn", child(one)):
                    for why in (gm.accept("w", "a", "b", ""), gm.accept_fresh("w", "a", "b")):
                        self.assertTrue(gm.not_judged(why), (want, why))
                        self.assertIn(want, why)

    def test_verdicts_stay(self):
        for row, a, f in (("dict(id=x['id'],why='calls 4 > 0',old={},new={},n=[0,0,0])", "gamecheck as-rev2: calls 4 > 0", True),
                          ("dict(id=x['id'],why='no refused kind nearer',old={},new={},n=[0,0,0])", "no refused kind", False),
                          ("dict(id=x['id'],why='calls 2 against the game (the kept draft does not compile)',old=None,new={},n=[0,0,0])", "kept draft does not", True),
                          ("dict(id=x['id'],err='thumb')", "gamecheck as-rev2: thumb", True)):
            with mock.patch.object(gm, "_spawn", child(ROWS % row)):
                self.assertIn(a, gm.accept("w", "a", "b", ""))
                self.assertFalse(gm.not_judged(gm.accept("w", "a", "b", "")))
                self.assertEqual(bool(gm.accept_fresh("w", "a", "b")), f, row)

    def test_batch(self):
        jobs = [{"where": "w%d" % i, "old": "a", "new": "b"} for i in range(5)]
        with mock.patch.object(gm, "_spawn", child(OK)):
            self.assertEqual(gm.fresh_batch(jobs, shards=2), [None] * 5)
        for want, code in BROKEN.items():
            with mock.patch.object(gm, "_spawn", child(code)):
                r = gm.fresh_batch(jobs, shards=2)
                self.assertTrue(all(gm.not_judged(x) for x in r), (want, r))
        one = ROWS % "dict(id=x['id'],why='calls 4 > 0' if x['id']==1 else None)"
        with mock.patch.object(gm, "_spawn", child(one)):
            self.assertEqual([bool(x) for x in gm.fresh_batch(jobs, shards=2)], [False, True, False, False, False])

    def test_no_folder(self):
        with mock.patch.object(tempfile, "TemporaryDirectory", side_effect=OSError(28, "No space left on device")):
            for why in (gm.accept("w", "a", "b", ""), gm.accept_fresh("w", "a", "b")):
                self.assertTrue(gm.not_judged(why)); self.assertIn("No space left", why)
            self.assertIsNone(gm.wrong_new("w", "a"))
            self.assertIn("No space left", gm.WRONG_MISSING[0])

    def test_wrong_new(self):
        for want, code in BROKEN.items():
            with mock.patch.object(gm, "_spawn", child(code)):
                self.assertIsNone(gm.wrong_new("w", "a"))
                self.assertEqual(gm.WRONG_MISSING[0] == "", "compile" in want, want)
        with mock.patch.object(gm, "_spawn", child(ROWS % "dict(id=x['id'],wrong=['calls'])")):
            self.assertEqual(gm.wrong_new("w", "a"), ["calls"])
            self.assertEqual(gm.WRONG_MISSING[0], "")

    def test_compile_without_object(self):
        import match
        for log, want in ((SRC_ERR, "compile"), ("", "no object"), ("Killed", "no object"),
                          (SRC_ERR + "\nNo space left on device", "no object")):
            with mock.patch.object(match, "compile_source", lambda *a, **k: (False, log)):
                self.assertIn(want, gm.features("w", "x", self.d.name))
        with mock.patch.object(match, "compile_source", lambda *a, **k: (False, "")):
            self.assertRaises(OSError, gm._repaired, "x", self.d.name)
            self.assertIn("no object", gm.check([{"id": 0, "where": "w", "old": "a", "new": "b"}])[0]["err"])

    def test_paramcount(self):
        for exc, bad in ((FileNotFoundError(), False), (PermissionError(), True), (ValueError(), True)):
            with mock.patch.object(gm, "_PC", None), mock.patch.object(gm.json, "load", side_effect=exc):
                if bad:
                    self.assertRaises(type(exc), gm._paramcount)
                else:
                    self.assertEqual(gm._paramcount(), {})


class Offer(base.Base):
    """through bestof.offer(): the row keeps its draft and the reason is in UNJUDGED"""

    def setUp(self):
        super().setUp()
        self.realguard = self.sv["guard"]
        bestof.GUARD_MEMO.clear()
        self.err = io.StringIO()

    def go(self, want, origin="m2c", diffs=30, aligned=80, text=base.CLEAN):
        with contextlib.redirect_stderr(self.err):
            n = self.offer(diffs, aligned, text=text, origin=origin)
        if want is None:
            self.assertEqual((n, bestof.UNJUDGED), (1, {}))
            return
        self.assertEqual(n, 0)
        self.assertEqual(self.t["w"]["origin"], "a")
        self.assertTrue(bestof.UNJUDGED["w"].startswith(NJ)); self.assertIn(want, bestof.UNJUDGED["w"])
        self.assertIn(want, (self.d / "ref.tsv").read_text()); self.assertIn(want, self.err.getvalue())
        self.assertFalse([v for v in bestof.GUARD_MEMO.values() if bestof._unjudged(v)])

    def fresh(self, why):
        sys.modules["gamemeaning"].accept_fresh = lambda *a, **k: why
        bestof.guard = self.realguard

    def test_guard(self):
        self.row(50, 100); self.fresh(NJ + "gamecheck as-rev2: child killed by signal 9"); self.go("signal 9")
        self.fresh(None); self.go(None)             # the same offer again, now with a verdict: nothing remembered

    def test_kept_file_gone(self):
        for origin in ("m2c", "hand_x"):
            self.row(50, 100); self.fresh(None); self.t["w"]["path"] += ".gone"
            self.go("cannot be read", origin)

    def test_twin_checks(self):
        import datasym, regfix
        for m, f in ((datasym, "wrong"), (regfix, "argshift")):
            self.row(50, 100); self.fresh(None)
            with mock.patch.object(datasym, "wrong", lambda *a: False), mock.patch.object(regfix, "argshift", lambda *a: 0):
                with mock.patch.object(m, f, side_effect=OSError("zz")):
                    self.go("check broke (OSError: zz)", "twindraft")

    def test_behave(self):
        self.row(50, 100)
        sys.modules["behaverule"].block = mock.Mock(side_effect=OSError("zz"))
        self.go("behaviour check broke")
        sys.modules["behaverule"].block = lambda *a: NJ + "behaviour check broke (MemoryError)"
        self.go("MemoryError")

    def test_vtable(self):
        import honest
        self.row(50, 100)
        with mock.patch.object(honest, "vtable_store", side_effect=OSError("zz")):
            self.go("vtable check broke", text=base.CLEAN + "// v\n")
        self.go(None, text=base.CLEAN + "// v\n")

    def test_aligned(self):
        self.row(50, 100)
        os.environ.pop("G6_OFFER_ALIGNED", None)
        with mock.patch.object(bestof, "judge", lambda items, *a: [None for _ in items]):
            self.go("aligned distance", aligned=None)

    def test_rule_d(self):
        self.row(50, 100); self.flag = {("w", "k0"): "dropped"}
        g = sys.modules["gamemeaning"]
        g.wrong_new, g.WRONG_MISSING = lambda *a: None, ["as-rev2: child killed by signal 9"]
        self.go("rule D", diffs=80, aligned=105)
        g.WRONG_MISSING[0] = ""         # thumb / does not compile: no correction, an ordinary refusal
        self.assertEqual(self.offer(80, 105), 0); self.assertEqual(bestof.UNJUDGED, {})

    def test_error_offer(self):
        why = [NJ + "gamecheck as-rev2: " + gm.NEW_COMPILE]
        self.assertIsNone(bestof._guard_status(why, "error"))
        self.assertEqual(bestof._guard_status(why, "differ"), why)
        self.assertIsNotNone(bestof._guard_status([NJ + "child killed"], "error"))


class Behave(unittest.TestCase):
    def test_crash(self):
        old = {"status": "differ", "aligned": "9", "diffs": "9"}
        with tempfile.TemporaryDirectory() as d:
            fake = types.SimpleNamespace(check_text=mock.Mock(side_effect=MemoryError()), VERSION=9, COLS=["where"],
                                         text_key=lambda t: t)
            with mock.patch.multiple(behaverule, on=lambda: True, have_unicorn=lambda: True, _behave=lambda: fake, lookup=lambda w, t: None,
                                     memo_path=lambda: Path(d) / "memo", _COMPUTED={}, STATS=dict(behaverule.STATS, computed=0)):
                self.assertIn("behaviour check broke (MemoryError)", behaverule.block(old, "w", "differ", 5, "t", ov="equal"))
                self.assertFalse((Path(d) / "memo").exists())
                self.assertRegex(behaverule.block(old, "w", "differ", 5, "other", ov="weak", vfn=lambda *a: None), "^NOT JUDGED")   # g6t1598: weak is protected from unknown too
                self.assertIsNone(behaverule.block(old, "w", "differ", 5, "other", ov="partial", vfn=lambda *a: None))     # g6t1598: class 2, closer aligned decides


class Review(unittest.TestCase):
    """the two blockers of review g6t1496"""

    def test_header_not_openable(self):
        import match
        line = '"near.cpp", line 1: Fatal error:  #5: cannot open source input file "%s": %s'
        real = next(Path(HERE).parent.parent.joinpath("include").rglob("*.h"))
        rel = str(real.relative_to(Path(HERE).parent.parent / "include"))
        for log in (line % ("a/b.h", "Permission denied"), line % (rel, "No such file or directory")):
            self.assertFalse(gm.source_error(log), log)
            with tempfile.TemporaryDirectory() as d, mock.patch.object(match, "compile_source", lambda *a, **k: (False, log)):
                self.assertIn("no object", gm.features("w", "x", d))
        # a header that does not exist stays the draft's own error
        self.assertTrue(gm.source_error(line % ("no/such_header_g6.h", "No such file or directory")))

    def test_killed_pool_worker(self):
        me = os.getpid()

        def call(*a):
            if os.getpid() != me:
                os.kill(os.getpid(), 9)

        class Hung(BaseException):          # not Exception: the pool's own except must not swallow it
            pass

        def hung(*a):
            raise Hung("prewarm_guard hangs on a killed worker")
        rows = [("w%d" % i, "differ", 1, 8, "t%d" % i, 1) for i in range(4)]
        t = {r[0]: {"key": "k", "status": "differ", "diffs": "9", "aligned": "9", "origin": "a"} for r in rows}
        seen, err = [], io.StringIO()
        was = signal.signal(signal.SIGALRM, hung)
        signal.alarm(60)
        try:
            with mock.patch.multiple(bestof, table=lambda: t, keeps=lambda *a, **k: True, _guard=call,
                                     guard=lambda *a: seen.append(a[1])), \
                    mock.patch.dict(os.environ, {"G6_GUARD_PROCS": "4"}), contextlib.redirect_stderr(err):
                bestof.prewarm_guard(rows, "m2c")
        finally:
            signal.alarm(0)
            signal.signal(signal.SIGALRM, was)
        self.assertEqual(seen, ["w0", "w1", "w2", "w3"])      # every row goes on to the serial guard
        self.assertIn("terminated abruptly", err.getvalue())     # the pool saw the death itself


class Tools(unittest.TestCase):
    def test_line(self):
        import hand_judge as hj
        l = hj.offer_line(0, "w", {"diffs": "5", "aligned": "5"}, 3, 3, NJ + "child killed")
        self.assertTrue(l.startswith("OFFER NOT JUDGED (child killed"), l)

    def test_pendoffer(self):
        import hand_judge as hj
        import pendoffer
        e = dict(where="w", sym="s", text="t", agent="x", branch="b", time=1)
        for exc in (None, OSError(28, "No space left")):
            with tempfile.TemporaryDirectory() as d:
                p = Path(d) / "e.json"; p.write_text(json.dumps(e))

                def offer(rows, origin):
                    if exc:
                        raise exc
                    bestof.UNJUDGED["w"] = NJ + "child killed"
                    return 0
                out = io.StringIO()
                with mock.patch.multiple(pendoffer, entries=lambda b=None: [(p, e)], _dir=lambda: Path(d), off_oras=lambda e, r: [], UNJUDGED=[]), \
                        mock.patch.multiple(bestof, judge=lambda *a: [("w", "differ", 3, 8, "t")], offer=offer, table=lambda: {"w": {"path": str(p)}},
                                            flags_gap=lambda *a: [], UNJUDGED={}), \
                        mock.patch.multiple(hj, honest_refusal=lambda *a: "", log=lambda r: None), contextlib.redirect_stdout(out):
                    self.assertEqual(pendoffer.run(["b"]), (0, 0, 1))
                    self.assertEqual(pendoffer.UNJUDGED, ["w"])
                self.assertTrue(p.exists()); self.assertIn("still waiting, NOT JUDGED", out.getvalue())

    def test_honest_image(self):
        import honest
        for exc, bad in ((FileNotFoundError(), False), (PermissionError(), True), (ValueError(), True)):
            with mock.patch.object(honest, "_judged", {}), mock.patch.object(honest.config, "Image", side_effect=exc):
                if bad:
                    self.assertRaises(type(exc), honest._judge_image, "M")
                else:
                    self.assertIsNone(honest._judge_image("M"))


if __name__ == "__main__":
    unittest.main()
