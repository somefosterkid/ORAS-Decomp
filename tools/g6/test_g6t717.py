"""g6t717: reoffer cap (no fallback to a draft far worse than the old kept one) and header_gap (draft needs a header not in main)."""
import os, sys, tempfile
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import bestof


def test_cap():
    hist = [{"old_status": "differ", "old_diffs": "749", "new_status": "differ", "new_diffs": "11865"}]
    cap = bestof.reoffer_cap("w", hist, {"status": "error", "diffs": ""})
    assert cap == 2 * 749 + 100
    assert 11865 > cap and 900 <= cap
    assert bestof.reoffer_cap("w", [], {"status": "error", "diffs": ""}) is None


def test_header_gap():
    with tempfile.TemporaryDirectory() as td:
        t, m = Path(td) / "wt", Path(td) / "main"
        for r in (t, m):
            (r / "include").mkdir(parents=True)
        (t / "include" / "a.h").write_text('#include "b.h"\n')
        (m / "include" / "a.h").write_text('#include "b.h"\n')
        (t / "include" / "b.h").write_text("struct B { int x; };\n")
        (m / "include" / "b.h").write_text("struct B { int x; };\n")
        os.environ["G6_REPO"] = str(m)
        try:
            assert bestof.header_gap('#include "a.h"\n', t) == []
            (t / "include" / "b.h").write_text("struct B { int x; int y; };\n")
            assert bestof.header_gap('#include "a.h"\n', t) == ["b.h"]
            (t / "include" / "c.h").write_text("\n")
            assert bestof.header_gap('#include "c.h"\n', t) == ["c.h"]
        finally:
            del os.environ["G6_REPO"]


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
