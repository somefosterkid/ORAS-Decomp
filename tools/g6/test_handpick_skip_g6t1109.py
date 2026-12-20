"""g6t1109: handpick lists only differ rows of best.tsv in work scope; skip/claim entries in the short form
(DllBag:0x104D4) skip the row (g6t1105 read 9 listed DllBag rows as 'not in best.tsv': fm_show/playbook did not pad)."""
import importlib.util
import sys
import tempfile
import types
from pathlib import Path

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("handpick_t1109", HERE / "handpick.py")
hp = importlib.util.module_from_spec(spec)
spec.loader.exec_module(hp)

BEST = {"DllBag:0x000104D4": {"status": "differ"}, "DllBag:0x00012328": {"status": "differ"},
        "DllBag:0x000137F8": {"status": "match"}, "DllBag:0x00013438": {"status": "hack"}}


def with_scope(fn):
    saved = sys.modules.get("workscope")
    sys.modules["workscope"] = types.SimpleNamespace(work_set=lambda: set(BEST) | {"DllBag:0x00010F40"})
    try:
        return fn()
    finally:
        if saved is None:
            sys.modules.pop("workscope", None)
        else:
            sys.modules["workscope"] = saved


def test_only_differ_rows_of_best():
    got = with_scope(lambda: hp.candidates(BEST, set()))
    assert sorted(got) == ["DllBag:0x000104D4", "DllBag:0x00012328"]


def test_short_form_skip_applies():
    with tempfile.NamedTemporaryFile("w", suffix=".tsv", delete=False) as f:
        f.write("where\nDllBag:0x104D4\n")
    skip = hp.load_skip(f.name)
    Path(f.name).unlink()
    assert "DllBag:0x000104D4" in skip
    got = with_scope(lambda: hp.candidates(BEST, skip))
    assert got == ["DllBag:0x00012328"]


def test_skip_where_keeps_other_text():
    assert hp.skip_where("0x4F00") == "0x00004F00"
    assert hp.skip_where("tool:guard16") == "tool:guard16"


if __name__ == "__main__":
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            f()
            print("ok", k)
