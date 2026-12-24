"""g6t787: (1) bestrejudge children judge against ROOT's headers (MATCH_PROJECT); (2) meaning-replace never takes a words-farther draft
without a known, closer aligned (DllContest:0x0000F054 456 -> 545 words, aligned 149 -> 275)"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys
import hashlib
import tempfile
import types
import unittest
from pathlib import Path
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parents[1]))


KEPT = "void kept(void) {}\n"          # g6t1197: rule D measures the kept draft too, so it needs a file and its real key
KEPT_KEY = hashlib.sha1(KEPT.encode()).hexdigest()[:16]


def kept_file():
    p = Path(tempfile.mkdtemp()) / "kept.cpp"
    p.write_text(KEPT, encoding="utf-8")
    return str(p)


class T(unittest.TestCase):
    def test_judge_chunk_pins_project(self):
        import bestrejudge
        import subprocess
        seen = []

        def fake(cmd, **kw):
            seen.append(kw["env"].get("MATCH_PROJECT"))
            return types.SimpleNamespace(stdout="{}")
        with mock.patch.object(subprocess, "run", fake):
            bestrejudge.judge_chunk([("0x1", "/x")])
        self.assertTrue(seen and all(s == str(bestrejudge.ROOT) for s in seen), seen)

    def test_meaning_replace_aligned(self):
        import bestof
        old = {"where": "W", "origin": "o", "status": "differ", "diffs": "456", "size": "2000", "key": KEPT_KEY, "aligned": "149", "path": kept_file()}
        gm = types.SimpleNamespace(wrong_new=lambda w, t: ["farity"] if t == KEPT else [])
        with mock.patch.object(bestof, "_mw_flagged", lambda: {("W", KEPT_KEY): "farity"}), \
                mock.patch.object(bestof, "MW_LOG", Path(f"{_G6_ROOT}/tmp/g6t787_mw.tsv")), \
                mock.patch.dict(sys.modules, {"gamemeaning": gm}):
            f = lambda words, al: bestof._meaning_replace(old, "W", "m2c", "differ", words, "k2", "x", al)
            self.assertFalse(f("545", None))
            self.assertFalse(f("545", "275"))
            self.assertTrue(f("545", "100"))
            self.assertTrue(f("545", "163"))        # g6t1059 rule D: 149 + max(5, 14)
            self.assertFalse(f("545", "164"))
            self.assertFalse(f("440", "275"))       # g6t1059 rule D: fewer words never buy aligned beyond the margin

    def test_fconv_correction_farther(self):
        """g6t821 -> g6t1059 rule D: any origin replaces a flagged row farther in words and within the aligned margin, only when
        the new draft is not meaning-wrong at all (an old farity that stays refuses, for fconv too)"""
        import bestof
        old = {"where": "W", "origin": "o", "status": "differ", "diffs": "10", "size": "2000", "key": KEPT_KEY, "aligned": "8", "path": kept_file()}
        for wrong, flag, origin, want in ((["farity"], "farity,fconv", "fconv", False), ([], "farity,fconv", "fconv", True),
                                          ([], "farity,fconv", "m2c", True), ([], "", "fconv", False)):
            gm = types.SimpleNamespace(wrong_new=lambda w, t, r=wrong, o=flag: [x for x in o.split(",") if x] if t == KEPT else r)
            with mock.patch.object(bestof, "_mw_flagged", lambda: {("W", KEPT_KEY): flag}), \
                    mock.patch.object(bestof, "MW_LOG", Path(f"{_G6_ROOT}/tmp/g6t821_mw.tsv")), \
                    mock.patch.dict(sys.modules, {"gamemeaning": gm}):
                self.assertEqual(bestof._meaning_replace(old, "W", origin, "differ", "14", "k2", "x", "9"), want, (flag, origin))


if __name__ == "__main__":
    unittest.main()
