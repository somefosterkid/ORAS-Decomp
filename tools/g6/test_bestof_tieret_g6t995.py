"""g6t995 flip audit: a tie (same status/words, aligned equal or unknown) never brings back a draft the row held
before; strict gains still do. No game data: a temp history file."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("cache")  # skip cleanly without the prerequisites
import importlib.util, os, sys, tempfile
from pathlib import Path

here = Path(__file__).resolve().parent
sys.path.insert(0, str(here)); sys.path.insert(0, str(here.parent))
spec = importlib.util.spec_from_file_location("bestof_t995", str(here / "bestof.py"))
b = importlib.util.module_from_spec(spec)
spec.loader.exec_module(b)


def _hist(lines):
    d = tempfile.mkdtemp()
    p = Path(d) / "best_history.tsv"
    with open(p, "w", encoding="utf-8", newline="\n") as f:
        f.write("\t".join(b.HCOLS) + "\n")
        for ln in lines:
            e = dict(zip(b.HCOLS, ln))
            f.write("\t".join(e.get(c, "") for c in b.HCOLS) + "\n")
    b.HIST = p
    b._HIST.clear()
    b._HELD.clear()
    return p


ROW = ["2026-12-16T10:01:49", "0xW", "flagprobe", "differ", "9", "4", "OLDK", "flagprobe", "differ", "9", "NEWK", "7", "7"]


def test_tie_return_refused():
    _hist([ROW])
    old = {"status": "differ", "diffs": "9", "aligned": "7", "origin": "flagprobe", "key": "NEWK"}
    assert b.keeps(old, "flagprobe", "differ", "9", "7")               # the same-origin tie rule itself is unchanged
    assert b.tie_return(old, "0xW", "OLDK", "differ", "9", "7")        # but the replaced draft never comes back on it
    assert b.tie_return(old, "0xW", "OLDK", "differ", "9", None)       # aligned unknown on the offer: still a tie


def test_fresh_tie_and_gains_pass():
    _hist([ROW])
    old = {"status": "differ", "diffs": "9", "aligned": "7", "origin": "flagprobe", "key": "NEWK"}
    assert not b.tie_return(old, "0xW", "FRESH", "differ", "9", "7")   # a never-held draft: the tie rule applies as before
    assert not b.tie_return(old, "0xW", "OLDK", "differ", "8", "7")    # a words gain is not a tie
    assert not b.tie_return(old, "0xW", "OLDK", "differ", "9", "6")    # an aligned gain is not a tie
    assert not b.tie_return(old, "0xV", "OLDK", "differ", "9", "7")    # held by another row only
    assert b.tie_return(old, "0xV", "PEND", "differ", "9", "7", {"PEND"})  # replaced earlier in the same offer batch


def test_error_rows_tie():
    _hist([["t", "0xE", "ghidra", "error", "", "384", "A", "ghidra", "error", "", "B", "", ""]])
    old = {"status": "error", "diffs": "", "aligned": "", "origin": "ghidra", "key": "B"}
    assert b.tie_return(old, "0xE", "A", "error", "", None)            # ghidra error <-> error swaps (0x00297924)
    assert not b.tie_return(old, "0xE", "A", "differ", "300", None)    # a differ draft over an error row is a gain


def test_incremental_history():
    p = _hist([ROW])
    assert b.held_keys("0xW") == {"OLDK"}
    with open(p, "a", encoding="utf-8", newline="\n") as f:
        f.write("\t".join(["t2", "0xW", "flagprobe", "differ", "9", "4", "NEWK", "flagprobe", "differ", "9", "THIRD", "7", "7"]) + "\n")
    assert b.held_keys("0xW") == {"OLDK", "NEWK"}


def test_offer_calls_it():
    src = (here / "bestof.py").read_text()
    seg = src[src.index("def _offer_locked"):]
    assert "tie_return(old, where, key, status, diffs, aligned)" in seg


def test_broke_here():
    d = tempfile.mkdtemp()
    p = Path(d) / "rejudge_broke.tsv"
    p.write_text("time\twhere\told_key\told_status\told_diffs\terror\theader_commit\n"
                 "t\tDllX:0x1\tK1\tdiffer\t371\t#167\t\n"
                 "t\tDllX:0x2\tK2\tdiffer\t5\t#140\tnot_a_commit_zz\n", encoding="utf-8")
    b.BROKE_LOG = p
    b._BROKE.clear()
    assert not b.broke_here("DllX:0x1", "K1")      # broke, no commit logged: cannot tell, allowed
    assert not b.broke_here("DllX:0x1", "K9")      # another draft of the row is fine
    assert not b.broke_here("DllX:0x2", "K2")      # git cannot compare (rc 128): allowed, never blocks wrongly
    b._BROKE["same"][("abc", ("include",))] = True
    b._BROKE["m"][("DllX:0x3", "K3")] = "abc"
    b._BROKE["t"] = __import__("time").time()
    assert b.broke_here("DllX:0x3", "K3")          # headers unchanged since the break: refuse
    b._BROKE["same"][("abc", ("include",))] = False
    assert not b.broke_here("DllX:0x3", "K3")      # headers changed: the draft may compile now
    b._BROKE["same"][("abc", ("include/A.h",))] = True
    assert b.broke_here("DllX:0x3", "K3", '#include "A.h"\nint f();\n')   # only the draft's own headers count


def test_rejudge_skips_swapped_row():
    d = Path(tempfile.mkdtemp())
    sv = (b.DIR, b.TSV, b.HIST)
    try:
        b.DIR = d / "cache" / "sweep"
        b.DIR.mkdir(parents=True)
        b.TSV, b.HIST = b.DIR / "best.tsv", b.DIR / "best_history.tsv"
        b._HIST.clear()
        b.TSV.write_text("\t".join(b.COLS) + "\nw1\to\tdiffer\t3\t4\tkB\tp\t2\nw2\to\tdiffer\t5\t4\tk2\tp\t\n", encoding="utf-8")
        os.environ["BESTOF_NO_ALFILL"] = "1"
        try:
            ch = b.rejudge([("w1", "error", 0, 0, "x.cpp: Error: #167"), ("w2", "differ", 7, 4)], keys={"w1": "kA", "w2": "k2"})
        finally:
            os.environ.pop("BESTOF_NO_ALFILL", None)
        t = b.table()
        assert (t["w1"]["status"], t["w1"]["diffs"]) == ("differ", "3")   # judged draft kA, row now holds kB: untouched
        assert t["w2"]["diffs"] == "7" and "w2" in ch and "w1" not in ch
    finally:
        b.DIR, b.TSV, b.HIST = sv
        b._HIST.clear()


if __name__ == "__main__":
    for k, v in list(globals().items()):
        if k.startswith("test_"):
            v()
    print("ok")
