"""g6t1003: honest.py flags a vtable stored by hand through a literal-pool word of the game (the kept draft of
0x0047302C: *(undefined4 **)p = data_00473468, whose word is a vtable's address point) or as a number; a real
constructor (a class with virtual functions, inline ctor in its shared header) stays clean."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys
import tempfile
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import honest

POOL = "extern undefined4 data_00473468[];\nvoid f(undefined4 *p) {\n    *(undefined4 **)p = data_00473468;\n}\n"
POOLPTR = "extern int data_00473468;\nvoid f(int *p) {\n    *p = data_00473468;\n}\n"
POOLAMP = "extern int data_00473468;\nvoid f(int **p) {\n    *p = &data_00473468;\n}\n"
CONST = "extern int data_00999990;\nvoid f(int *p) {\n    *p = data_00999990;\n}\n"
CTOR = ("class Motion {\npublic:\n    Motion() : m_a(0) {}\n    virtual ~Motion();\n    virtual void Run();\n"
        "    int m_a;\n};\n")
USE = '#include "motion_g6t1003.h"\nMotion *f(void *mem) {\n    return new (mem) Motion();\n}\n'


def fake_target(name):
    return {"data_00473468": ("code.bin", 0x5DED60), "data_00999990": ("code.bin", 0x1234)}.get(name)


def setup(monkeypatch):
    monkeypatch.setattr(honest, "pool_target", fake_target)
    monkeypatch.setattr(honest, "_pooled", {})
    monkeypatch.setattr(honest, "_vtable_points", lambda: {"code.bin": {0x5DED60}})
    monkeypatch.setattr(honest, "_vtables", {"data_005DED60"})


def write(folder, name, text):
    p = Path(folder) / name
    p.write_text(text, encoding="utf-8")
    return p


def test_pool_word_store_flagged(monkeypatch):
    setup(monkeypatch)
    assert honest.vtable_store(POOL)
    assert honest.vtable_store(POOLPTR)
    assert honest.vtable_store(POOLAMP)


def test_number_and_symbol_flagged(monkeypatch):
    setup(monkeypatch)
    assert honest.vtable_store("void f(unsigned *p) {\n    *p = 0x005DED60u;\n}\n")
    assert honest.vtable_store("void f(void **p) {\n    *p = &data_005DED60;\n}\n")


def test_other_pool_word_clean(monkeypatch):
    setup(monkeypatch)
    assert not honest.vtable_store(CONST)
    assert not honest.vtable_store("void f(unsigned *p) {\n    *p = 0x00001234u;\n}\n")


def test_header_ctor_legal(monkeypatch):
    setup(monkeypatch)
    with tempfile.TemporaryDirectory(dir=f"{_G6_ROOT}/tmp" if Path(f"{_G6_ROOT}/tmp").is_dir() else None) as d:
        write(d, "motion_g6t1003.h", CTOR)
        src = write(d, "use.cpp", USE)
        assert "vtable" not in honest.reasons(src)
        bad = write(d, "bad.cpp", POOL)
        assert "vtable" in honest.reasons(bad)


def test_real_pool_word():
    """the game's own word (skipped without the dumps): 0x0047302C's pool word holds a vtable, its code does not"""
    got = honest.pool_target("data_00473468")
    if got is None:
        return
    assert honest.pool_vtable("data_00473468")
    assert not honest.pool_vtable("data_0047302C")


class _Patch:
    """the part of pytest's monkeypatch these tests use (no pytest locally)"""
    def __init__(self):
        self.saved = []

    def setattr(self, obj, name, value):
        self.saved.append((obj, name, getattr(obj, name)))
        setattr(obj, name, value)

    def undo(self):
        for obj, name, value in reversed(self.saved):
            setattr(obj, name, value)


if __name__ == "__main__":
    import inspect
    n = 0
    for name, fn in sorted(globals().items()):
        if name.startswith("test_") and callable(fn):
            mp = _Patch()
            try:
                fn(mp) if inspect.signature(fn).parameters else fn()
            finally:
                mp.undo()
            n += 1
    print(n, "tests passed")
