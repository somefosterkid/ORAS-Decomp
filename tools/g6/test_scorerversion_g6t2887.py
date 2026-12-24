"""g6t2887: numbers of two scorer versions in the store. The cases of the review g6t2880: an old tool's lower number replaces a closer
draft (one keep, touched by a new tool, two in a row, before the first rescore), and what must NOT come back"""
import os
import sys
import tempfile
import unittest
from pathlib import Path
from unittest import mock
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import aligned as A     # noqa: E402
import bestof           # noqa: E402
import draftstore       # noqa: E402
import hand_judge       # noqa: E402

W = "0x00100000"


class Store(unittest.TestCase):
    """a store of its own; a draft's text is "NAME aligned words": what the scorer of this version finds"""
    def setUp(self):
        self.d = Path(tempfile.mkdtemp(prefix="alv"))
        self.clock, self.said = 0, []
        put = dict(DIR=self.d, SRC=self.d / "best", REFUSED=self.d / "ref.tsv", TSV=self.d / "best.tsv", HIST=self.d / "best_history.tsv", HSRC=self.d / "best_hist",
                   matched=lambda: set(), guard=lambda *a, **k: self.verdict, judge=self.judge, prewarm_guard=lambda *a: None, _now=self.now,
                   symbol_of=lambda p, w: w, _HIST={}, REASONS={}, ALIGNED={}, OLD_SCORER=set())
        put.update({k: (lambda *a, **k: False) for k in ("short50", "thin", "stub", "_mw_kinds", "_behave_block", "_clean_tie", "_ref_tie", "_reg_tie",
                                                         "_pool_tie", "_callee_tie", "_typed_tie", "tie_return", "_behave_promote", "_meaning_replace",
                                                         "local_type", "bad_include", "vtable_trick", "_nop_verdict", "_twin_datasym", "_twin_argshift")})
        self.verdict = None
        self.dead = set()
        ps = [mock.patch.object(bestof, k, v) for k, v in put.items()] + [
            mock.patch.object(A, "measure", self.measure), mock.patch.object(A, "_SIGNED", {}), mock.patch.object(draftstore, "record", lambda *a, **k: 0),
            mock.patch.object(bestof, "_store_rows", lambda r: r)]
        for p in ps:
            p.start()
            self.addCleanup(p.stop)
        bestof.SRC.mkdir()
        bestof.HSRC.mkdir()

    def now(self):
        self.clock += 1
        return "2026-12-24T%02d:%02d:%02d" % (self.clock // 3600, self.clock // 60 % 60, self.clock % 60)

    def measure(self, pairs):
        got = [Path(p).read_text().split() for _, p in pairs]
        return [None if g[0] in self.dead else int(g[1]) for g in got]

    def judge(self, items, tag=""):
        return [(w, "differ", int(t.split()[2]), 100, t) for w, _, t, *_ in items]

    def old_keep(self, name, claim, origin="hand_old", status="differ"):
        """what an old tool writes: the number of ITS scorer, no stamp, no sign"""
        t, text = bestof.table(), name
        o = t.get(W)
        if o:
            bestof._keep_old(o)
        with mock.patch.object(A, "sign", lambda lines: None):
            bestof._history([dict(time=bestof._now(), where=W, old_origin=(o or {}).get("origin"), old_status=(o or {}).get("status"), old_diffs=(o or {}).get("diffs"),
                                  old_size=100, old_key=(o or {}).get("key"), old_aligned=(o or {}).get("aligned"), new_origin=origin, new_status=status,
                                  new_diffs=text.split()[2], new_key=bestof._key(text), new_aligned=claim)])
            p = bestof.SRC / "w.cpp"
            p.write_text(text)
            t[W] = dict(where=W, origin=origin, status=status, diffs=text.split()[2], size=100, key=bestof._key(text), path=str(p), aligned=claim)
            bestof._write(t)

    def offer(self, text, origin="hand_new"):
        return bestof.offer([(W, "differ", int(text.split()[2]), 100, text, int(text.split()[1]))], origin)

    def kept(self):
        r = bestof.table()[W]
        return Path(r["path"]).read_text()

    def first(self, text, old_number):
        """the store before the switch, then the first rescore"""
        self.old_keep(text, old_number)
        A.rescore()
        self.assertTrue(A.stamped(bestof.table()[W]))


class Lost(Store):
    def test_one(self):
        self.first("a 9 20", 7)
        self.old_keep("b 10 20", 7)
        A.rescore()
        self.assertEqual(self.kept(), "a 9 20")
        self.assertEqual(bestof.table()[W]["aligned"], "9")

    def test_touch(self):
        """a new tool's refused offer measured the row first: the closer draft is back at once, and rescore agrees"""
        self.first("a 9 20", 7)
        self.old_keep("b 10 19", 7)
        self.assertEqual(self.offer("c 12 5"), 0)
        self.assertEqual(self.kept(), "a 9 20")
        A.rescore()
        self.assertEqual(self.kept(), "a 9 20")

    def test_stamped_by_somebody_else(self):
        self.first("a 9 20", 7)
        self.old_keep("b 10 19", 7)
        bestof.set_aligned({W: (bestof._key("b 10 19"), 10)})
        self.assertTrue(A.stamped(bestof.table()[W]))
        A.rescore()
        self.assertEqual(self.kept(), "a 9 20")

    def chain(self, a, b, c):
        self.first("a %d 20" % a, a - 1)
        self.old_keep("b %d 20" % b, a - 1)
        self.old_keep("c %d 20" % c, a - 2)
        A.rescore()
        self.assertEqual(self.kept(), "a %d 20" % a)

    def test_chain_not_the_middle_one(self):
        self.chain(5, 12, 10)

    def test_chain_last_one_near(self):
        self.chain(57, 75, 58)

    def test_before_the_first_rescore_ended(self):
        self.old_keep("a 9 20", 7)
        self.offer("n 8 20")            # a new tool writes: the switch starts here, not with the first rescore
        self.assertEqual(self.kept(), "n 8 20")
        self.old_keep("b 10 20", 6)
        A.rescore()
        self.assertEqual(self.kept(), "n 8 20")

    def test_a_better_old_offer_stays(self):
        self.first("a 9 20", 7)
        self.old_keep("b 8 20", 6)
        A.rescore()
        self.assertEqual((self.kept(), bestof.table()[W]["aligned"]), ("b 8 20", "8"))


class Stays(Store):
    def test_the_guard_counts(self):
        self.first("a 9 20", 7)
        self.old_keep("b 10 20", 7)
        self.verdict = ["GAME VERDICT: gamecheck as-rev2: call missing"]
        A.rescore()
        self.assertEqual(self.kept(), "b 10 20")

    def test_a_hand_stored_vtable_does_not_come_back(self):
        """0x0028FCD8 of the review: the replaced draft (aligned 9) stores a vtable by hand, the kept one (10) is honest"""
        self.first("a 9 20", 7)
        self.old_keep("b 10 20", 7)
        with mock.patch.object(bestof, "vtable_trick", lambda text: text.startswith("a ")):
            A.rescore()
        self.assertEqual(self.kept(), "b 10 20")

    def test_taken_out_on_purpose_or_for_its_meaning(self):
        for origin, claim in (("purge", 7), ("revert:m2c", 7), ("restore-behave:hand", 7), ("hand_old", 11)):
            self.assertEqual(A.lost_keys([dict(time="1", where=W, old_status="differ", new_status="differ", old_key="a", new_key="b", old_aligned="9", new_aligned=str(claim),
                                               old_diffs="5", new_diffs="5", new_origin=origin)], "b"), {}, origin)

    def test_a_keep_of_this_version(self):
        self.first("a 9 20", 7)
        with mock.patch.object(bestof, "_meaning_replace", lambda *a, **k: True), mock.patch.object(bestof, "_aligned_first_ok", lambda *a: True):
            self.assertEqual(self.offer("b 10 20"), 1)
        A.rescore()
        self.assertEqual(self.kept(), "b 10 20")

    def test_nothing_twice(self):
        self.first("a 9 20", 7)
        before = {f: (self.d / f).read_bytes() for f in ("best.tsv", "best_history.tsv")}
        A.rescore()
        self.assertEqual(before, {f: (self.d / f).read_bytes() for f in before})


class Unmeasurable(Store):
    def setUp(self):
        super().setUp()
        self.dead = {"a", "x"}
        self.old_keep("a 0 20", 7)
        A.rescore()

    def test_marked_and_never_as_measured(self):
        r = bestof.table()[W]
        self.assertTrue(r["alv"].startswith("words:"))
        self.assertEqual(r["aligned"], "7")
        self.assertTrue(A.on_words(r) and not A.stamped(r) and bestof._stale(r))

    def test_only_fewer_words_and_not_above_the_old_number(self):
        self.assertEqual(self.offer("b 3 20"), 0)       # closer by a number of another version: no argument
        self.assertEqual(self.offer("b 9 10"), 0)
        self.assertEqual(self.offer("b 7 19"), 1)
        self.assertTrue(A.stamped(bestof.table()[W]))

    def test_measurable_again(self):
        self.dead = set()
        A.rescore()
        self.assertEqual(bestof.table()[W]["aligned"], "0")


class OldScorer(Store):
    def test_a_worktrees_old_scorer_is_measured_here(self):
        self.first("a 9 20", 7)
        bestof.OLD_SCORER.add((W, bestof._key("b 8 30")))
        asked = []

        def judge(items, tag=""):
            asked.append(items[0][2])
            bestof.ALIGNED[(W, bestof._key(items[0][2]))] = int(items[0][2].split()[1])
            return self.judge(items)
        with mock.patch.object(bestof, "judge", judge):
            self.assertEqual(bestof.offer([(W, "differ", 30, 100, "b 8 30")], "hand_new"), 1)       # more words, but closer
        self.assertEqual(asked, ["b 8 30"])

    def test_ladder_store(self):
        with mock.patch.object(draftstore, "DB", self.d / "drafts.db"):
            self.assertEqual(RECORD([(W, "differ", 20, 100, "a", 7)], "ladder"), 1)
            c = draftstore._con()
            c.execute("delete from dv")         # an older tool wrote it
            c.commit()
            c.close()
            self.assertEqual(RECORD([(W, "differ", 20, 100, "b", 8)], "ladder"), 1, "7 is another version's number")
            self.assertEqual(RECORD([(W, "differ", 20, 100, "c", 9)], "ladder"), 0)
            self.assertEqual(RECORD([(W, "differ", 21, 100, "d", 1)], "ladder"), 0, "words lead in this store")


class Attempts(unittest.TestCase):
    def test_false_stop(self):
        """three tries of the old scorer with lower numbers, then a really closer one"""
        with tempfile.TemporaryDirectory() as d, mock.patch.object(hand_judge, "ATT", Path(d) / "hand_attempts.tsv"):
            old = "where agent time words aligned kept note".split()
            hand_judge.ATT.write_text("\t".join(old) + "\n" + "".join("%s\tg\t%d\t30\t%d\t0\tdiffer\n" % (W, i, a) for i, a in enumerate((6, 7, 7))))
            raw = [dict(zip(old, l.split("\t"))) for l in hand_judge.ATT.read_text().splitlines()[1:]]
            self.assertFalse(hand_judge.gained(raw, 30, 8, 40, 9) and hand_judge.gained(raw, 30, 8, None, None))
            self.assertEqual(hand_judge.stop_streak(raw, 40, 5)[1], 2)      # the next one printed STOP
            mine = hand_judge.load(W)
            self.assertEqual(hand_judge.stop_streak(mine, 40, 5), (None, 0))
            for a in (8, 9):
                hand_judge.log(dict(where=W, agent="g", time="9", words=30, aligned=a, kept=0, note="differ"))
            self.assertEqual(hand_judge.stop_streak(hand_judge.load(W), 40, 5), ((30, 8), 1))
            self.assertTrue(hand_judge.gained(hand_judge.load(W), 30, 7, None, None))


RECORD = draftstore.record

if __name__ == "__main__":
    os.environ.pop("BESTOF_NO_ALFILL", None)
    unittest.main()
