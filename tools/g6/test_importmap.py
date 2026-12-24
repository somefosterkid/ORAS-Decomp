"""tests for importmap's deterministic, write-if-unchanged csv output (loads the tool by path)."""
import importlib.util
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
spec = importlib.util.spec_from_file_location("importmap", Path(__file__).with_name("importmap.py"))
im = importlib.util.module_from_spec(spec)
spec.loader.exec_module(im)

ROWS = [("DllA", 0x180, "code.bin", 0x14EA64, 0x14EA9C, "sub_0014EA9C", "anon", "moved"),
        ("DllA", 0x188, "", 0, None, "memcpy", "named", "")]


def test_render_is_stable():
    t = im.render(ROWS)
    assert t == im.render(list(ROWS))
    assert t.splitlines()[1] == "DllA,00000180,code.bin,0014EA64,0014EA9C,sub_0014EA9C,anon,moved"
    assert t.splitlines()[2] == "DllA,00000188,,00000000,,memcpy,named,"


def test_write_text_only_when_changed():
    with tempfile.TemporaryDirectory() as d:
        p = Path(d) / "imports.csv"
        assert im.write_text(p, im.render(ROWS)) is True
        m = p.stat().st_mtime_ns
        assert im.write_text(p, im.render(ROWS)) is False       # same bytes: untouched
        assert p.stat().st_mtime_ns == m
        assert im.write_text(p, im.render(ROWS[:1])) is True


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
