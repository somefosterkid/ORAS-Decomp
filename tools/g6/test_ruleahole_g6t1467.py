"""g6t1467: rule A with no stored verdict of the kept draft; liveness through conditional writes. Run: python3 test_ruleahole_g6t1467.py"""
import os, sys, tempfile, unittest
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import _needs
_needs.require("unicorn")
import behaverule, behave
behaverule.have_unicorn()
behaverule.log = lambda *a: None


class Hole(unittest.TestCase):
    def go(self, kept, new, a_o="46", a_n=33):
        calls = []
        with tempfile.TemporaryDirectory() as d:
            p = Path(d) / "k.cpp"
            p.write_text("kept g6t1467")
            old = dict(path=str(p), status="differ", aligned=a_o, diffs="90")
            def v(w, t):
                calls.append(t)
                return kept if t == "kept g6t1467" else new
            return behaverule.block(old, "0x00000000", "differ", a_n, "new g6t1467", vfn=v), len(set(calls))     # a repeat is memoised

    def test_equal_kept(self):
        self.assertEqual(self.go("equal", "unequal"), ("behave-unequal", 2))
        self.assertEqual(self.go("weak", "unequal"), ("behave-unequal", 2))

    def test_unequal_or_unknown_kept(self):
        self.assertEqual(self.go("unequal", "unequal"), (None, 2))
        self.assertEqual(self.go(None, "unequal"), (None, 2))

    def test_good_new_costs_one_run(self):
        self.assertEqual(self.go("equal", "equal"), (None, 1))
        for n in ("weak", "partial"):                     # g6t1598: a worse class over equal needs the kept verdict and is refused
            self.assertEqual(self.go("equal", n), ("behave-worse", 2))

    def test_unknown_new_over_equal(self):
        why, n = self.go("equal", None)         # every run timed out: no verdict is not a pass
        self.assertRegex(why, "^NOT JUDGED: no behaviour verdict")
        self.assertRegex(self.go("weak", None)[0], "^NOT JUDGED")     # g6t1598: weak is protected from unknown too
        for k in ("partial", "unequal", None):            # class 2, new draft closer: aligned decides
            self.assertEqual(self.go(k, None), (None, 2))
        self.assertRegex(self.go("partial", None, a_n=46)[0], "^NOT JUDGED")   # g6t1598: at equal aligned unknown ranks as unequal


class NoSilentPass(unittest.TestCase):
    """a check that cannot run keeps the draft (NOT JUDGED), whichever of the two drafts it is"""

    def setUp(self):
        self.d = tempfile.TemporaryDirectory()
        os.environ["G6_BEHAVE_CACHE"] = self.d.name + "/behave.tsv"
        p = Path(self.d.name) / "k.cpp"
        p.write_text("kept")
        self.old = dict(path=str(p), status="differ", aligned="46", diffs="90", key="k", origin="m2c")
        self.res = {"kept": "equal", "new": "unequal"}
        self.b = behaverule._behave()
        self.real = self.b.check_text, behaverule.have_unicorn
        def check(w, t, tmp, runs=32, verbose=False):
            if self.res.get(t, "unequal") == "crash":
                raise MemoryError
            if self.res.get(t) == "hang":
                import subprocess
                subprocess.run(["sleep", "60"])
            if self.res.get(t) == "limit":
                return dict(where=w, status="unknown", kind="limit", detail="every run aborted")
            return dict(where=w, status=self.res.get(t, "unequal"), kind="")
        self.b.check_text = check
        for d in (behaverule._COMPUTED, behaverule._MISSING, behaverule._CACHE):
            d.clear()
        behaverule.STATS["computed"] = 0

    def tearDown(self):
        self.b.check_text, behaverule.have_unicorn = self.real
        os.environ.pop("G6_BEHAVE_CACHE"); os.environ.pop("BESTOF_BEHAVE_MAX", None)
        self.d.cleanup()

    def go(self, text="new", w="W"):
        return behaverule.block(self.old, w, "differ", 33, text)

    def test_normal(self):
        self.assertEqual(self.go(), "behave-unequal")

    def test_no_emulator(self):
        behaverule.have_unicorn = lambda: False
        self.assertRegex(self.go(), "^NOT JUDGED: .*unicorn")

    def test_crash(self):
        self.res["new"] = "crash"
        self.assertRegex(self.go(), "^NOT JUDGED: .*MemoryError")

    def test_crash_of_the_kept_draft(self):
        self.res["kept"] = "crash"
        self.assertRegex(self.go(), "^NOT JUDGED: kept draft: .*MemoryError")

    def test_every_run_timed_out(self):
        self.res["new"] = "limit"
        self.assertRegex(self.go(), "^NOT JUDGED: .*limit every run aborted.*behaviour-equal")

    def test_hung_worker(self):
        import time
        self.res["new W0"] = "hang"
        ws = ["W%d" % i for i in range(5)]
        limit, behaverule.JOB_LIMIT = behaverule.JOB_LIMIT, 2
        t0 = time.time()
        try:
            behaverule.prewarm([(w, "differ", "80", 33, "new " + w) for w in ws], {w: self.old for w in ws}, lambda *a: True)
        finally:
            behaverule.JOB_LIMIT = limit
        self.assertLess(time.time() - t0, 30)
        self.assertRegex(self.go("new W0", "W0"), "^NOT JUDGED: .*TimeoutError")
        self.assertEqual(self.go("new W1", "W1"), "behave-unequal")

    def test_promotion_is_run_before_the_lock(self):
        self.res.update({"kept": "unequal", "better": "equal", "far": "equal"})
        behaverule.verdict("W", "kept")
        behaverule.prewarm([("W", "differ", "95", 48, "better"), ("W", "differ", "95", 70, "far")], {"W": self.old}, lambda *a: False)
        self.assertIsNotNone(behaverule.lookup("W", "better"))
        self.assertIsNone(behaverule.lookup("W", "far"))        # outside the window: promote() does not ask, so nothing is run
        behaverule.have_unicorn = lambda: False                 # nothing left to run under the lock
        self.assertEqual(behaverule.promote(self.old, "W", "differ", 48, "better", diffs="95"), "behave-b")

    def test_emulators_are_freed_after_each_draft(self):
        import weakref
        class Emu:
            pass
        seen = []
        def check(w, t, tmp):
            e = Emu()
            e.hook = lambda: e
            seen.append(weakref.ref(e))
            return dict(where=w, status="equal", kind="")
        self.b.check_text = check
        behaverule._run(("W", "new"))
        self.assertIsNone(seen[0]())

    def test_limit(self):
        os.environ["BESTOF_BEHAVE_MAX"] = "1"
        self.assertRegex(self.go(), "^NOT JUDGED: kept draft: .*limit")

    def test_batch_over_the_limit(self):
        os.environ["BESTOF_BEHAVE_MAX"] = "0"
        ws = ["W%d" % i for i in range(60)]
        behaverule.prewarm([(w, "differ", "80", 33, "new " + w) for w in ws], {w: self.old for w in ws}, lambda *a: True)
        self.assertEqual({self.go("new " + w, w) for w in ws}, {"behave-unequal"})


class Slack(unittest.TestCase):
    def test_one_calculation(self):
        import bestof
        old = dict(status="differ", diffs="68")
        self.assertEqual([bestof.guard_slack(old, "differ", n) for n in ("26", "51", "52", "68")], [1, 1, 0, 0])
        for f in ("bestof.py", "hand_judge.py"):
            self.assertNotIn("slack = 1 if", (Path(__file__).resolve().parent / f).read_text())


class Img:
    name, version = "code.bin", "synthetic"
    def __init__(self, words):
        self.d = b"".join(w.to_bytes(4, "little") for w in words)
    def in_text(self, a):
        return 0x100000 <= a < 0x100000 + len(self.d)
    def bytes(self, a, n):
        if not self.in_text(a):
            raise ValueError(a)
        return self.d[a - 0x100000:a - 0x100000 + n]


class Live(unittest.TestCase):
    def state(self, *words):
        a = behave.Arity(Img(words))
        return "live" if "r3" in a.live(0x100000) else "maybe" if "r3" in a.maybe(0x100000) else "unread"

    def test_unread(self):
        self.assertEqual(self.state(0xE3500005, 0x25913000, 0x25813000, 0xE12FFF1E), "unread")      # ldrhs r3 / strhs r3
        self.assertEqual(self.state(0xE92D4008, 0xE3A00000, 0xE8BD8008), "unread")                  # push {r3, lr}: a filler

    def test_read(self):
        self.assertEqual(self.state(0xE3500005, 0x21A03001, 0x35930000, 0xE12FFF1E), "live")        # movhs r3 / ldrlo [r3]
        self.assertEqual(self.state(0xE3500005, 0x21A03001, 0xE3510000, 0x25930000, 0xE12FFF1E), "live")    # new flags between

    def test_not_followed_is_not_unread(self):
        self.assertEqual(self.state(0xE590C000, 0xE12FFF1C), "maybe")                               # bx ip
        self.assertEqual(self.state(0xE51FF004, 0x00100000), "maybe")                               # import stub: ldr pc, [pc, #-4]
        self.assertEqual(self.state(0xE92D4010, 0xE590C000, 0xE12FFF3C, 0xE8BD8010), "maybe")       # blx ip
        self.assertEqual(self.state(0xE92D000F, 0xE59D000C, 0xE28DD010, 0xE12FFF1E), "maybe")       # variadic
        self.assertEqual(self.state(0xE92D4008, 0xEBFFFFFE, 0xE59D0000, 0xE8BD8008), "maybe")       # spilled, read after a call

    def test_unreported_reads(self):
        a = lambda *w: behave.Arity(Img(w)).reads(0x100000)
        for r, w in (("r3", 0xE0811312), ("s3", 0xEC800A04), ("r3", 0xE0E30192), ("r3", 0xE6A00073), ("r3", 0xE6800013),
                     ("r3", 0xE9240009), ("r3", 0xEF000032)):   # shift amount, vstmia, smlal, sxtab, pkhbt, stmdb r4!, svc
            live, maybe = a(w, 0xE12FFF1E)
            self.assertIn(r, live | maybe, "%08X" % w)
        self.assertNotIn("r3", frozenset().union(*a(0xE0811002, 0xE12FFF1E)))       # add r1, r1, r2

    def test_import_stub_of_a_thumb_function(self):
        _needs.need("orig")
        import match, functable
        im = match.config.Image("code.bin", "as-rev2")
        a, t = behave.Arity(im), functable.table()["code.bin"]
        thumb = [s for s in sorted(t) if t[s][2] == "thumb"][:20]
        self.assertFalse(any(a.proven(im.translate(s)) for s in thumb))
        self.assertTrue(a.proven(0x466E1C))
        self.assertFalse(a.proven(0x466E20))        # not a function start: nothing is known

    def test_callees(self):
        _needs.need("orig")
        import match
        a = behave.Arity(match.config.Image("code.bin", "as-rev2"))
        self.assertEqual(sorted(a.live(0x164608)), ["r0", "r1", "s0"])          # vldrge s1 / blge
        self.assertEqual(sorted(a.live(0x466E1C)), ["r0", "r1"])                # tail call of memcpy: ldrhs r3 / strhs r3
        self.assertEqual(sorted(a.live(0x398FC0)), ["r0", "r1", "r2", "r3"])    # a real fourth argument stays


if __name__ == "__main__":
    unittest.main()
