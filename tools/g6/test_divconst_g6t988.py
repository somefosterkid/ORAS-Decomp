"""g6t988: divconst rule + honest empty-string flag"""
import importlib.util
from pathlib import Path

_s = importlib.util.spec_from_file_location("divconst_t", str(Path(__file__).resolve().parent / "divconst.py"))
dc = importlib.util.module_from_spec(_s)
_s.loader.exec_module(dc)


def test_shapes():
    f = lambda s: dc.rewrite(s)[0]
    assert f("a = ((x / 100) - (x / 6710886399)) * -0x64;") == "a = ((x / 100)) * -0x64;"
    assert f("a = (0 - (((v + 1) / 5) - ((v + 1) / 5368709118))) * 5;") == "a = (0 - (((v + 1) / 5))) * 5;"
    assert f("a = 0 - (x / 20) + (x / 5368709118);") == "a = 0 - (x / 20);"
    assert f("a = (((s32) t / 18) - ((s32) t / 9663676415)) - b;") == "a = (((s32) t / 18)) - b;"
    assert f("a = 5 - (x / 20) + (x / 5368709118);") == "a = 5 - (x / 20);"


def test_untouched():
    f = lambda s: dc.rewrite(s)[0]
    for s in ("a = (x / 100) - (y / 6710886399);", "a = (x / 100) - (x / 7);", "a = (x / 6710886399);"):
        assert f(s) == s


def test_honest_placeholder():
    import sys
    sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
    import honest
    import tempfile
    def r(src):
        with tempfile.TemporaryDirectory() as d:
            p = Path(d) / "a.cpp"
            p.write_text(src)
            return honest.reasons(p)
    assert "placeholder" in r('void f() { u32 *p = (u32 *)""; }')
    assert "placeholder" in r('void f() { g((Unk_Words<4> *)""); }')
    assert "placeholder" not in r('void f() { const char *p = (const char *)"x"; g("abc"); }')


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
