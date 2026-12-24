"""g6t1109: twindraft offers are refused when the twin's draft reads arguments from other registers than the game
(DllPokeList 0xC550's shifted draft spread back over the rule-D corrections of 3588/CCA8/D400); accepted otherwise."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("orig")  # skip cleanly without the prerequisites
import importlib.util
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("bestof_t1109t", HERE / "bestof.py")
bestof = importlib.util.module_from_spec(spec)
spec.loader.exec_module(bestof)
bestof._game_fresh = lambda *a, **k: None       # g6t1482: argshift only; these snippets do not compile (g is undeclared), which is NOT JUDGED now

W = "DllPokeList:0x00003588"
WRONG = '//! %s sub_DllPokeList_00003588\nextern "C" void sub_DllPokeList_00003588(s32 unused1, s32 unused, u8 *arg0) { g(arg0); }\n' % W
RIGHT = '//! %s sub_DllPokeList_00003588\nextern "C" void sub_DllPokeList_00003588(u8 *arg0) { g(arg0); }\n' % W


def verdict(prev, new):
    with tempfile.TemporaryDirectory() as d:
        p = Path(d) / "k.cpp"
        p.write_text(prev)
        return bestof._guard({"key": "k", "path": str(p)}, W, new, "twindraft", "differ")


def test_shifted_twin_refused():
    why = verdict(RIGHT, WRONG)
    assert why and "argshift" in why[0]


def test_right_twin_accepted():
    assert verdict(WRONG, RIGHT) is None


def test_equally_shifted_kept_accepted():
    assert verdict(WRONG, WRONG.replace("g(arg0)", "g(arg0); g(arg0)")) is None


if __name__ == "__main__":
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            f()
            print("ok", k)
