"""g6t992: gate.merged_away accepts a removed matched row only when ledger_merges lists it AND the table changed."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import importlib.util, os, tempfile
from pathlib import Path
_p = os.path.join(os.path.dirname(os.path.abspath(__file__)), "gate.py")
_s = importlib.util.spec_from_file_location("gate_t992", _p)
gate = importlib.util.module_from_spec(_s)
_s.loader.exec_module(gate)

HDR = "module,start,end,body,mode,kind,name,class,slot,method,library,main,status\n"
OLD = HDR + "M,00001000,00001010,16,arm,-,,,,,,00001000,\nM,00001010,00001018,8,arm,-,,,,,,00001010,\nM,00001018,00001020,8,arm,-,,,,,,00001018,\n"
NEW = HDR + "M,00001000,00001018,24,arm,-,,,,,,00001000,\nM,00001018,00001020,8,arm,-,,,,,,00001018,\n"


def run(listed, gone):
    d = Path(tempfile.mkdtemp(prefix="g6t992_gate_", dir=f"{_G6_ROOT}/tmp"))
    (d / "config" / "as-v1.4").mkdir(parents=True)
    (d / "config" / "as-rev2").mkdir(parents=True)
    (d / "config" / "as-rev2" / "functions.csv").write_text(NEW)
    (d / "config" / "as-v1.4" / "ledger_merges.tsv").write_text("# test\n" + "".join(l + "\n" for l in listed))
    gate.ROOT = d
    gate.git = lambda *a: OLD
    return gate.merged_away("base", gone)


def test_piece_merged_and_listed_passes():
    assert run(["M:0x00001010 f_piece M:0x00001000"], {("M:0x00001010", "f_piece")}) == {("M:0x00001010", "f_piece")}


def test_head_grew_and_listed_passes():
    assert run(["M:0x00001000 f_head M:0x00001000"], {("M:0x00001000", "f_head")}) == {("M:0x00001000", "f_head")}


def test_unlisted_refused():
    assert run([], {("M:0x00001010", "f_piece")}) == set()


def test_listed_but_table_unchanged_refused():
    assert run(["M:0x00001018 f_other M:0x00001000"], {("M:0x00001018", "f_other")}) == set()


def test_symbol_must_match():
    assert run(["M:0x00001010 f_wrong M:0x00001000"], {("M:0x00001010", "f_piece")}) == set()


if __name__ == "__main__":
    for k, v in list(globals().items()):
        if k.startswith("test_"):
            v()
    print("ok")
