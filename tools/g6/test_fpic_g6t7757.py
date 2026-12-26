"""g6t7757/g6t7834: //@flags: fpic is refused (guard, offer, gate) and only rows built with it may leave the ledger.
python3 -I tools/g6/test_fpic_g6t7757.py"""
import contextlib
import io
import sys
import tempfile
import unittest
from pathlib import Path
from unittest import mock

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import bestof
import config
import gate

LINES = ("//@flags: fpic", "//@flags:fpic", "//@flags:\tfpic", "//@flags: fpic // x", "//@flags: fpic x", "//@flags: fpic\t",
         "//@flags: fpicO2", "//@flags: FPIC", "//@flags: FpicO2 // y", "// head\r\n//@flags: fpic\r")
FINE = ("//@flags: fpreg", "//@flags: libm", "//@flags: libm // fpic", "// fpic", "int a; //@flags: fpic")


# g6t7836: 450 bytes that are not UTF-8 before the flags line (a decoded and re-encoded copy puts it past 1024)
REVIEW = b"//" + b"\xe9" * 450 + b"\n//@flags: fpic\n"


def src(line):
    return line + "\nint x;\n"


class Fpic(unittest.TestCase):
    def test_guard(self):
        # no kept draft (old None) and a matching offer: both used to return before the check
        old = {"where": "0x00100000", "key": "k", "path": "/nonexistent", "status": "differ", "diffs": "1"}
        for line in LINES:
            for o, status in ((None, "match"), (None, "differ"), (old, "match")):
                why = bestof.guard(o, "0x00100000", src(line), "hand", status)
                self.assertIn("fpic", str(why), (line, o, status))
        for line in FINE:
            self.assertIsNone(bestof.guard(None, "0x00100000", src(line), "hand", "match"), line)

    def test_offer_new_row(self):
        with tempfile.TemporaryDirectory() as d, mock.patch.object(bestof, "DIR", Path(d)), \
                mock.patch.object(bestof, "table", return_value={}), mock.patch.object(bestof, "matched", return_value=set()), \
                contextlib.redirect_stderr(io.StringIO()) as err, contextlib.redirect_stdout(io.StringIO()):
            bestof.REASONS.clear()
            try:
                bestof._offer_locked([("0x00100000", "match", "", 8, src("//@flags: fpic // x"))], "hand")
            except Exception:       # what follows the row loop needs a real table; the refusal is in the loop
                pass
        self.assertEqual(bestof.REASONS.get("off-game-flags"), 1)
        self.assertIn("REFUSED 0x00100000", err.getvalue())

    def test_gate(self):
        with tempfile.TemporaryDirectory() as d:
            (Path(d) / "src").mkdir()
            cases = [(src(x).encode(), True) for x in LINES] + [(src(x).encode(), False) for x in FINE] + [(REVIEW, True)]
            for line, bad in cases:
                (Path(d) / "src" / "a.cpp").write_bytes(line)
                if line == REVIEW:      # the compiler step builds it with fpic
                    self.assertEqual(config.flagset_of(Path(d) / "src" / "a.cpp"), "fpic")
                out = io.StringIO()
                with mock.patch.object(gate, "ROOT", Path(d)), mock.patch.object(gate, "moves_precheck", return_value=False), \
                        mock.patch.object(gate, "changed_files", return_value={"src/a.cpp"}), \
                        mock.patch.object(gate, "includes_graph", side_effect=KeyError("past the flag check")), \
                        contextlib.redirect_stdout(out):
                    if bad:
                        self.assertFalse(gate.quick("B"), line)
                        self.assertIn("src/a.cpp", out.getvalue())
                    else:
                        self.assertRaises(KeyError, gate.quick, "B")

    def test_rows(self):
        head = "where,symbol,source,key\n0x00100000,a,src/a.cpp,0\n0x00100004,b,src/b.cpp,0\n"
        texts = {"B:config/as-v1.4/matched.csv": head, "B:src/a.cpp": "//@flags: fpic // x\n", "B:src/b.cpp": "//@flags: libm\n"}
        texts["B:src/a.cpp"] = REVIEW
        with mock.patch.object(gate, "git", side_effect=lambda *a: texts[a[1]]), \
                mock.patch.object(gate, "blob", side_effect=lambda s: texts[s] if isinstance(texts[s], bytes) else texts[s].encode()):
            got = gate.off_game_rows("B", {("0x00100000", "a"), ("0x00100004", "b")})
        self.assertEqual(got, {("0x00100000", "a")})


unittest.main()
