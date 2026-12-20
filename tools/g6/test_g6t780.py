"""g6t780: (1) a //! marker with a missing symbol does not blank the file's other rows; (3) aligned skips a '[pc]' pool word"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import aligned


def test_zero_offset_literal_is_pool():
    d = {0: "ldr r0, [pc]", 4: "bx lr", 8: "andeq r0, r0, r0"}
    assert aligned.pool_offsets(d, 0x1000, False) == {8}
    assert aligned.body(d, 0x1000, False) == ["ldr R, [pc]", "bx R"]
    d2 = {0: "ldr r0, [pc, #0x4]", 4: "bx lr", 8: "andeq r0, r0, r0", 12: "x"}
    assert aligned.pool_offsets(d2, 0x1000, False) == {12}


def test_missing_marker_keeps_other_rows():
    import bestof
    src = Path(__file__).resolve().parents[2] / "src"
    sample = Path(f"{_G6_ROOT}/cache/sweep/best/0x0010EE68.cpp")
    if not sample.exists():
        return
    text = sample.read_text().replace("//! 0x0010EE68 sub_main_0010EE68",
                                      "//! 0x0010EE68 sub_main_0010EE68\n//! 0x0010EE70 _ZN9NoSuchOneD1Ev", 1)
    g = bestof.judge([("0x0010EE68", "sub_main_0010EE68", text)], "g6t780test")[0]
    assert g is not None and g[1] == "match", g
    assert ("0x0010EE70", "_ZN9NoSuchOneD1Ev") in bestof.MISSING
