"""g6t793: combine picks by aligned first, words second (job side)"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import combine


def test_score3_order():
    s = combine.score3
    assert s("match", 0, 0) < s("differ", 1, 1)
    assert s("differ", 90, 12) < s("differ", 5, 13)        # (st, words, aligned): fewer aligned beats fewer words
    assert s("differ", 20, 10) < s("differ", 5, 11)
    assert s("differ", 10, 12) < s("differ", 20, 12)       # tie on aligned: words
    assert s("differ", 100, 5) < s("differ", 1, -1)        # unknown aligned sorts last
    assert s("differ", 3, -1) < s("differ", 4, -1)


def test_greedy_aligned_first(tmp_path):
    base = "//! f\nA\nB\n"
    # patches: A->a (aligned 10 words 5), B->b (aligned 8, words 9); combined (aligned 3, words 20)
    verdict = {"//! f\na\nB\n": ("differ", 5, 10), "//! f\nA\nb\n": ("differ", 9, 8), "//! f\na\nb\n": ("differ", 20, 3)}
    old = combine.judge_al
    combine.judge_al = lambda jobs, w: [verdict[t] for _, _, t in jobs]
    try:
        vs = [(combine.score3("differ", d, a), "differ", d, lab, t) for t, (st, d, a), lab in
              ((t, v, "x" if t.startswith("//! f\na\nB") else "y") for t, v in verdict.items() if t != "//! f\na\nb\n")]
        out = combine.greedy({"f": (base, vs)}, 1, tmp_path, log=lambda *a: None, al=True)
    finally:
        combine.judge_al = old
    assert out["f"][3] == "y+x" and out["f"][0] == (1, 3, 20), out


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
