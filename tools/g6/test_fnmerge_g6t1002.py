"""g6t1002: fnmerge.merge_rows caps a fragment's body at its own span (DllBattle 0x66540 + 0x66568 merged to 3540)."""
import importlib.util
from pathlib import Path

spec = importlib.util.spec_from_file_location("fnmerge_t", Path(__file__).resolve().parent / "fnmerge.py")
fnmerge = importlib.util.module_from_spec(spec)
spec.loader.exec_module(fnmerge)

HEAD = ["module", "start", "end", "body", "mode", "kind", "name", "class", "slot", "method", "library", "main", "status"]


def row(start, end, body, main):
    return ["DllBattle", start, end, str(body), "arm", "-", "", "", "", "", "game?", main, "guess"]


def test_body_capped_at_fragment_span():
    rows = [row("00066540", "00066568", 660, "00065B34"), row("00066568", "000667D4", 3500, "00065DC8")]
    out, n = fnmerge.merge_rows(HEAD, rows, {"DllBattle": {0x65DC8: 0x65B34}}, HEAD.index("main"))
    assert n == 1 and out[0][2] == "000667D4" and out[0][3] == "660"


def test_body_kept_when_within_span():
    rows = [row("00001000", "00001010", 16, "00001000"), row("00001010", "00001040", 40, "00001010")]
    out, n = fnmerge.merge_rows(HEAD, rows, {"DllBattle": {0x1010: 0x1000}}, HEAD.index("main"))
    assert n == 1 and out[0][3] == "56"


if __name__ == "__main__":
    test_body_capped_at_fragment_span()
    test_body_kept_when_within_span()
    print("ok")
