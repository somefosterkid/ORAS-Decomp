"""g6t901: hand_judge --offer refuses a draft with an honest.py trick unless the kept row already has it."""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import hand_judge as h

CLEAN = "int f(int a) {\n    if (a) return 1;\n    return 2;\n}\n"
GOTO = "int f(int a) {\n    if (a) goto out;\n    return 2;\nout:\n    return 1;\n}\n"
VOL = "int f(volatile int *a) {\n    return *a;\n}\n"


def test_clean_draft_passes():
    assert h.honest_refusal(CLEAN, GOTO) == ""
    assert h.honest_refusal(CLEAN, None) == ""


def test_goto_refused_over_clean_kept():
    why = h.honest_refusal(GOTO, CLEAN)
    assert why.startswith("REFUSED (honest)") and "goto" in why
    assert "goto" in h.honest_refusal(GOTO, None)


def test_same_flag_as_kept_allowed():
    assert h.honest_refusal(GOTO, GOTO) == ""


def test_new_trick_over_flagged_kept_refused():
    why = h.honest_refusal(VOL, GOTO)
    assert "volatile" in why and "kept row has: goto" in why


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
