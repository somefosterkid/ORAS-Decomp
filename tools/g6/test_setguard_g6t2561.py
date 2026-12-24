#!/usr/bin/env python3
"""python3 tools/g6/test_setguard_g6t2561.py: the unset check of bestof._guard on real rows (drafts by content key; a row whose
draft or game is not there is skipped)"""
import contextlib
import csv
import hashlib
import io
import sys
import tempfile
import unittest
from pathlib import Path
from unittest import mock

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import bestof           # noqa: E402
import gamemeaning      # noqa: E402

ROWS = list(csv.reader((HERE / "test_setguard_g6t2561.tsv").open(encoding="utf-8"), delimiter="\t"))


def path(where, key):
    for p in (bestof.DIR / "best_hist" / (key + ".cpp"), bestof.SRC / bestof._fname(where)):
        if p.exists() and hashlib.sha1(p.read_text(encoding="utf-8").encode()).hexdigest()[:16] == key:
            return p
    return None


class Real(unittest.TestCase):
    def rows(self, branch):
        got = [(w, path(w, o), path(w, n), o, n, want) for b, w, o, n, want in ROWS if b == branch]
        got = [g for g in got if g[1] and g[2]]
        if not got:
            self.skipTest("no draft of the rows here")
        for w, po, pn, o, n, want in got:
            yield w, {"where": w, "key": o, "path": str(po), "status": "differ", "diffs": "9", "aligned": "50", "origin": "x"}, pn.read_text(encoding="utf-8"), n, want

    def test_guard(self):
        with mock.patch.object(bestof, "_guard_source", lambda *a, **k: None):
            for w, old, new, _, want in self.rows("unset"):
                why = bestof._guard(old, w, new, "x", "differ")
                self.assertEqual("accept" if why is None else why[0].split(": ")[1], want, (w, why))


class Checks(unittest.TestCase):
    """g6t2579: a check that breaks or cannot parse a draft leaves it to the other rules, with one log line"""
    BODY = "void g(s32 n)\n{\n    f(%s);\n}\n"

    def judged(self, new, other):
        old = {"where": "w", "key": "k", "path": str(self.kept), "status": "differ"}
        err = io.StringIO()
        with mock.patch.object(bestof, "_guard_source", lambda *a, **k: other), contextlib.redirect_stderr(err):
            why = bestof._guard(old, "w", new, "x", "differ")
        self.assertEqual(why, other)
        self.assertEqual(err.getvalue().count("\n"), 1, err.getvalue())

    def setUp(self):
        d = tempfile.TemporaryDirectory()
        self.addCleanup(d.cleanup)
        self.kept = Path(d.name) / "kept.cpp"
        self.kept.write_text(self.BODY % "n", encoding="utf-8")

    def test_unparseable(self):
        self.judged(self.BODY % "(n", None)
        self.judged(self.BODY % "(n", ["another rule"])

    def test_exception(self):
        with mock.patch.object(gamemeaning, "unset_new", side_effect=RuntimeError("x\ny")):
            self.judged(self.BODY % "n", None)

    def test_no_kept_file(self):
        self.kept = self.kept.parent / "gone.cpp"
        self.judged(self.BODY % "n", None)


if __name__ == "__main__":
    unittest.main()
