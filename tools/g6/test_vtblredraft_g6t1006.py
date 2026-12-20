"""g6t1006: bestof refuses any offer whose text stores a vtable by hand (honest.py 'vtable', g6t1003), and an honest
compiling draft replaces a kept hand-vtable row (honest_over_vtable). Runner: python3 tools/g6/test_vtblredraft_g6t1006.py"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import importlib.util
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import honest
_spec = importlib.util.spec_from_file_location("bestof_t1006", HERE / "bestof.py")
bestof = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(bestof)

POOL = "extern undefined4 data_00473468[];\nvoid f(undefined4 *p) {\n    *(undefined4 **)p = data_00473468;\n}\n"
NUM = "void f(unsigned *p) {\n    *p = 0x005DED60u;\n}\n"
CTOR = "#include \"motion.h\"\nMotion *f(void *mem) {\n    return new (mem) Motion();\n}\n"
OTHER = "extern int data_00999990;\nvoid f(int *p) {\n    *p = data_00999990;\n}\n"


def fake():
    honest.pool_target = lambda n: {"data_00473468": ("code.bin", 0x5DED60), "data_00999990": ("code.bin", 0x1234)}.get(n)
    honest._pooled = {}
    honest._vtable_points = lambda: {"code.bin": {0x5DED60}}
    honest._vtables = {"data_005DED60"}
    bestof._VT.clear()


def test_trick_flagged():
    fake()
    assert bestof.vtable_trick(POOL)
    assert bestof.vtable_trick(NUM)
    assert not bestof.vtable_trick(CTOR)
    assert not bestof.vtable_trick(OTHER)
    assert not bestof.vtable_trick(None)


def test_honest_over_vtable():
    fake()
    with tempfile.TemporaryDirectory(dir=f"{_G6_ROOT}/tmp" if Path(f"{_G6_ROOT}/tmp").is_dir() else None) as d:
        bad, good = Path(d) / "bad.cpp", Path(d) / "good.cpp"
        bad.write_text(POOL, encoding="utf-8")
        good.write_text(CTOR, encoding="utf-8")
        old_bad = {"status": "differ", "diffs": "3", "aligned": "2", "path": str(bad)}
        old_good = {"status": "differ", "diffs": "3", "aligned": "2", "path": str(good)}
        assert bestof.honest_over_vtable(old_bad, "differ", "7")          # honest replaces, cost booked (+5)
        assert not bestof.honest_over_vtable(old_bad, "differ", "40")     # far worse: normal rules
        old_big = dict(old_bad, aligned="100")
        assert bestof.honest_over_vtable(old_big, "differ", "125")        # a quarter of the kept aligned
        assert not bestof.honest_over_vtable(old_big, "differ", "126")
        assert bestof.honest_over_vtable(old_bad, "match", "0")
        assert not bestof.honest_over_vtable(old_bad, "differ", None)     # aligned unmeasured: normal rules
        assert not bestof.honest_over_vtable(old_bad, "error", "40")
        assert not bestof.honest_over_vtable(old_good, "differ", "1")     # honest kept row: normal rules
        assert not bestof.honest_over_vtable(None, "differ", "1")


def test_judged_version_names():
    """the judged version's vtable address points name vtables too (&data_005DD7CC is as-rev2 H3dContent's)"""
    honest._vtables = None
    honest._vtable_points = lambda: {"code.bin": {0x5DD7CC}, "DllField": {0x106E04}}
    honest.pool_target = lambda n: None
    honest._pooled = {}
    assert honest.vtable_store("void f(u8 *a) { M2C_FIELD(a, s32 **, 0) = &data_005DD7CC; }")
    assert honest.vtable_store("void f(u8 *a) { *(u8 **)a = &data_DllField_00106E04; }")
    assert not honest.vtable_store("void f(u8 *a) { *(u8 **)a = &data_005DD7D0; }")


def test_cro_number():
    """a CRO vtable stored at offset 0 as its module offset (DllPssMainMenu:0x00001F28's m2c draft)"""
    honest._vtables = {"data_DllPssMainMenu_00003414"}
    honest._vtable_points = lambda: {}
    honest.pool_target = lambda n: None
    bestof._VT.clear()
    t = "//! DllPssMainMenu:0x00001F28 f\nvoid f(u8 *arg0) {\n    M2C_FIELD(arg0, s32 *, 0) = 0x3414;\n}\n"
    assert bestof.vtable_trick(t)
    assert not bestof.vtable_trick(t.replace("0x3414", "0x3418"))
    assert not bestof.vtable_trick(t.replace("s32 *, 0)", "s32 *, 8)"))      # not the vptr slot
    assert not bestof.vtable_trick(t.replace("//! DllPssMainMenu:", "//! DllOther:"))
    assert honest.vtable_store("void f(int *p) {\n    *p = 0x3414;\n}\n", ["DllPssMainMenu"])


if __name__ == "__main__":
    n = 0
    for name, fn in list(globals().items()):
        if name.startswith("test_") and callable(fn):
            fn()
            n += 1
    print("ok", n)
