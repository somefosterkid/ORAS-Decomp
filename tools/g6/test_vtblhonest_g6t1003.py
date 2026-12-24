"""g6t1003: honest.py flags a vtable stored by hand through a literal-pool word of the game (the kept draft of
0x0047302C: *(undefined4 **)p = data_00473468, whose word is a vtable's address point) or as a number; a real
constructor (a class with virtual functions, inline ctor in its shared header) stays clean."""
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
    with tempfile.TemporaryDirectory() as d:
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


def test_wrong_address_vtable_store_flagged(monkeypatch):
    """g6t1159: a hand vtable store that misses the address point is flagged; other first-word stores are not"""
    setup(monkeypatch)
    monkeypatch.setattr(honest, "_judge_image", lambda m: type("I", (), {"translate": lambda s, a: a, "word": lambda s, a: 0x1000 if a == 0x5DED68 else 0,
                                                                 "in_code": lambda s, a: a == 0x1000})())
    assert honest.wrong_vtable_store("    *(void **)p = data_005DED58;\n")
    assert honest.wrong_vtable_store("    M2C_FIELD(arg0, s32 **, 0) = &data_005DED68;\n")
    assert not honest.wrong_vtable_store("    *(void **)p = data_00600000;\n")
    assert not honest.wrong_vtable_store("    *(void **)p = data_005DED64;\n")     # past the table: other data
    assert not honest.wrong_vtable_store("    x = data_005DED58;\n")


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
