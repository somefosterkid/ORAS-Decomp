#!/usr/bin/env python3
"""passrecord.py: what counts as tried, and what runs again (g6t1424)."""
import os
import sys
import tempfile
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import passrecord as P  # noqa: E402


def row(w, diffs="2", key="k1", aligned="1", size="40"):
    return dict(where=w, status="differ", diffs=diffs, size=size, key=key, aligned=aligned)


class Record(unittest.TestCase):
    def setUp(self):
        t = tempfile.TemporaryDirectory()
        self.addCleanup(t.cleanup)
        old = {k: os.environ.pop(k, None) for k in ("G6_ROOT", "G6_PASSRECORD")}
        self.addCleanup(lambda: [os.environ.pop(k, None) if v is None else os.environ.__setitem__(k, v) for k, v in old.items()])
        os.environ["G6_ROOT"] = t.name

    def test_record(self):
        r = row("a")
        self.assertFalse(P.tried(P.load(), r, "regflow", 1))
        P.add([r], "regflow", "nomatch")
        d, v = P.load(), P.version("regflow")
        self.assertTrue(P.tried(d, r, "regflow", v))
        self.assertFalse(P.tried(d, r, "regflow", v + 1), "a new tool version runs again")
        self.assertFalse(P.tried(d, r, "regtrace", v))
        self.assertFalse(P.tried(d, dict(r, key="k2"), "regflow", v), "a new draft runs again")
        self.assertTrue(P.tried(d, dict(r, key="k1/near"), "regflow", v), "a suffix is not a new draft")
        self.assertFalse(P.tried(d, dict(r, diffs="3"), "regflow", v), "headers changed the compiled result")
        self.assertTrue(P.tried(d, dict(r, aligned="3"), "regflow", v), "a new aligned measure is not a new result")

    def test_permbest_state(self):
        p = Path(os.environ["G6_ROOT"]) / "cache" / "sweep" / "permbest_state.tsv"
        p.parent.mkdir(parents=True)
        p.write_text("c\tk1/near-rf2\tnomatch\t1\t2\n")
        self.assertTrue(P.tried(P.load(), row("c", diffs="9"), "permbest", 1))

    def test_every_tool_has_a_version(self):
        for t in list(P.VERSION_FILE) + list(P.DRAFT_FILE):
            self.assertGreaterEqual(P.version(t), 1, t)


if __name__ == "__main__":
    unittest.main()
