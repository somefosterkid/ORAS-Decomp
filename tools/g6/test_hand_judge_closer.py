"""g6t730: hand_judge's gain/STOP rule is aligned first (g6t727: aligned 55->26 with words 209->218 was 'no gain')."""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import hand_judge as h


def test_aligned_first():
    assert h.closer(218, 26, 209, 55) and not h.closer(209, 55, 218, 26)
    assert h.closer(5, 3, 9, 3) and not h.closer(9, 3, 5, 3)
    assert h.closer(5, None, 9, None)
    assert h.gained([{"words": "209", "aligned": "55"}], 218, 26, None, None)
    assert not h.gained([{"words": "209", "aligned": "26"}], 218, 26, None, None)


def test_stop_rule_c_kept_row():
    """g6t980: g6t975 0x004B5324: tries at aligned 65 / 55 (wrong semantics, never kept), then 76 / 76 / 76 with kept 79:
    each 76 beats the kept row by rule C (aligned first), so no STOP; words-better-but-aligned-worse tries still count"""
    rows = [{"words": w, "aligned": a, "kept": "0"} for w, a in (("136", "65"), ("138", "55"), ("138", "84"), ("138", "78"),
                                                                ("138", "76"), ("138", "76"))]
    run, streak = h.stop_streak(rows, 138, 79)
    assert streak == 0, (run, streak)
    assert h.beats_row(138, 76, 138, 79) and h.beats_row(150, 76, 138, 79)
    assert not h.beats_row(120, 80, 138, 79)            # fewer words, farther aligned: not progress
    assert h.beats_row(137, 79, 138, 79) and not h.beats_row(138, 79, 138, 79)
    worse = [{"words": w, "aligned": a, "kept": "0"} for w, a in (("136", "55"), ("120", "84"), ("100", "81"), ("90", "80"))]
    run, streak = h.stop_streak(worse, 138, 79)
    assert streak == 3 and run == (136, 55), (run, streak)
    assert not h.beats_row(None, 70, 138, 79) and not h.beats_row(100, 70, None, None)


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
