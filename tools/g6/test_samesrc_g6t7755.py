"""g6t7755: typed same-code functions in src/ (//~, samesrc.py), the gate's rule for them, record.py's turn, bestof's keep rule"""
import contextlib
import io
import sys
import tempfile
import types
import unittest
from pathlib import Path
from unittest import mock

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(HERE.parent), str(ROOT / "scripts")]
import bestof
import samesrc as s
import test_bestof_ruleDE_g6t1059 as rde

TYPED = '#include "types.h"\n//~ 0x00100000 sub_main_00100000\nextern "C" void sub_main_00100000(Actor *a) { a->x = 1; }\n'
SRC = "src/main/NwCurveKeySearch.cpp"
ok = lambda rs: {v: {r["where"]: ("2", "") for r in rs} for v in s.VERSIONS}


class Marker(unittest.TestCase):
    def test_no_reader_of_matches_sees_it(self):
        import match
        import report
        self.assertFalse(match.MARKER.findall(TYPED) or report.LINE.findall(TYPED))
        self.assertEqual(s.markers(TYPED), [("0x00100000", "sub_main_00100000")])
        self.assertEqual(s.markers("//~ later\n"), [(None, "later")])
        t = s.turned(TYPED + "//~ 0x00100004 g\n", "0x00100000")
        self.assertEqual(len(report.LINE.findall(t)), 1)
        self.assertEqual(s.markers(t), [("0x00100004", "g")])

    def test_needs(self):
        n = s.needs('typedef u8 undefined1; typedef s32 M2C_UNK;\n#define M2C_FIELD(a, b) (*(b)((s8 *)(a)))\nvoid f(A *a) { a->x = 1; }\n')
        self.assertFalse(any(n.values()), n)
        self.assertEqual(s.needs("typedef undefined4 Foo;\n")["placeholder"], 1)
        self.assertEqual(s.needs("void f(s32 a) { s8 *p = (s8 *) (a + 0x104); }")["raw"], 1)
        self.assertEqual(s.needs("void f(A *a) { *(u8 *)(a + 4) = 1; }")["raw"], 1)


class Gate(unittest.TestCase):
    def faults(self, texts, matched=(), before=(), only=None, prove=ok):
        return s.faults(texts, set(matched), list(before), only, prove)[0]

    def test_rules(self):
        w = "0x00100000"
        self.assertEqual(self.faults({"src/a.cpp": TYPED}), [])
        self.assertIn("no marker", self.faults({"src/a.cpp": "//~ soon\n"})[0])
        self.assertIn("twice", self.faults({"src/a.cpp": TYPED, "src/b.cpp": TYPED})[0])
        self.assertIn("is a match", self.faults({"src/a.cpp": TYPED}, [w])[0])
        self.assertIn("is a match", self.faults({"src/a.cpp": TYPED + "//! %s f\n" % w})[0])
        self.assertIn("not typed yet (raw 1)", self.faults({"src/a.cpp": TYPED + "void g(A *a) { *(u8 *)(a + 4) = 1; }\n"})[0])
        self.assertIn("neither there", self.faults({}, before=[(w, "f", "src/a.cpp")])[0])
        self.assertEqual(self.faults({}, [w], [(w, "f", "src/a.cpp")]), [])         # it matches now

    def test_one_game_is_not_enough(self):
        for bad in s.VERSIONS:
            for level in ("no", "moves", "error"):
                got = self.faults({"src/a.cpp": TYPED}, prove=lambda rs: {v: {r["where"]: (level if v == bad else "1", "") for r in rs} for v in s.VERSIONS})
                self.assertEqual(len(got), 1)
                self.assertTrue(got[0].startswith(bad))
        no = lambda rs: {v: {} for v in s.VERSIONS}
        self.assertEqual(len(self.faults({"src/a.cpp": TYPED}, prove=no)), 2)       # no result is no proof
        self.assertEqual(self.faults({"src/a.cpp": TYPED}, only=set(), prove=no), [])

    def test_real_proof_and_what_loses_it(self):
        """the real source is proved on both games; another constant or a header with another layout is not"""
        text = (ROOT / SRC).read_text()
        head = (ROOT / "include/nw_CurveSegment.h").read_text()
        with tempfile.TemporaryDirectory() as d:
            (Path(d) / "h").mkdir()
            (Path(d) / "a.cpp").write_text(text.replace("m_count - 1;", "m_count - 2;"))
            (Path(d) / "h/a.cpp").write_text(text)
            (Path(d) / "h/nw_CurveSegment.h").write_text(head.replace("m_frameScale;", "m_new, m_frameScale;"))
            for src, good in ((SRC, True), (d + "/a.cpp", False), (d + "/h/a.cpp", False)):
                fails = s.faults({src: (ROOT / src).read_text()}, set(), [])[0]
                self.assertEqual(len(fails), 0 if good else 2, fails)


class Record(unittest.TestCase):
    def run_it(self, status, honest=()):
        import honesty
        import record
        with tempfile.TemporaryDirectory() as d, mock.patch.object(s, "judge", ok), mock.patch.object(honesty, "check_text", lambda *a: list(honest)), \
                mock.patch.object(record.gate, "judge_all", lambda rs: {v: {(r["where"], r["symbol"]): st for r in rs} for v, st in zip(s.VERSIONS, status)}), \
                contextlib.redirect_stdout(io.StringIO()):
            (Path(d) / "a.cpp").write_text(TYPED)
            self.assertEqual(record.same_code(["a.cpp"], Path(d)), 0)
            return "//!" in (Path(d) / "a.cpp").read_text()

    def test_turn(self):
        self.assertTrue(self.run_it(("match", "match")))
        self.assertFalse(self.run_it(("match", "differ")))
        self.assertFalse(self.run_it(("differ", "differ")))
        self.assertFalse(self.run_it(("match", "match"), ["a trick"]))


T, RAW = "void f(Foo *p) { p->m_4 = 0; }\n", "void f(void *p) { *(s32 *)(p + 4) = 0; }\n"


class Keep(rde.Base):
    def setUp(self):
        super().setUp()
        self.proof = {T, RAW}
        for k, v in (("_same_code", lambda w, t: t in self.proof), ("vtable_trick", lambda t: False), ("_behave_block", lambda *a: None),
                     ("_behave_promote", lambda *a: False), ("_meaning_replace", lambda *a: False)):
            p = mock.patch.object(bestof, k, v)
            p.start()
            self.addCleanup(p.stop)

    def offer(self, kept, new, status="differ", diffs=30, aligned=30):
        f = self.d / "old.cpp"
        f.write_text(kept)
        (self.d / "src").mkdir(exist_ok=True)
        self.t.clear()
        self.t["w"] = dict(where="w", origin="m2c", status="differ", diffs="10", size="160", key="old", path=str(f), aligned="10", alv="")
        with contextlib.redirect_stderr(io.StringIO()):
            return bestof._offer_locked([("w", status, diffs, 160, new, aligned)], "hand")

    def test_rule(self):
        self.assertEqual(self.offer(RAW, T), 1)                     # more words, typed and proved
        self.assertEqual(self.offer(T, RAW, diffs=1, aligned=1), 0)  # fewer words, raw: never back
        self.assertEqual(self.offer(T, RAW, "match", ""), 1)         # an exact match wins
        self.assertEqual(self.offer(T, T + "\n", diffs=5, aligned=5), 1)      # typed against typed: the old rule
        self.assertEqual(self.offer(T, T + "\n"), 0)
        self.assertEqual(self.offer(RAW, RAW + "\n"), 0)

    def test_both_proofs_needed(self):
        self.proof = {RAW}
        self.assertEqual(self.offer(RAW, T), 0)
        self.assertEqual(self.offer(T, RAW, diffs=1, aligned=1), 1)  # the kept one is not proved: the old rule
        self.proof = {T}
        self.assertEqual(self.offer(RAW, T), 0)

    def test_guard_still_runs(self):
        bestof.guard = lambda *a, **k: ["GAME VERDICT: x"]
        self.assertEqual(self.offer(RAW, T), 0)


if __name__ == "__main__":
    unittest.main()
