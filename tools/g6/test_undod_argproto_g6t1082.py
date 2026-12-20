"""g6t1082: undod swap/candidate selection and argproto's float-parameter skip (no compiles)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import importlib.util
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]


def _load(name):
    spec = importlib.util.spec_from_file_location(name + "_t", HERE / (name + ".py"))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


U = _load("undod")
A = _load("argproto")


def _h(where, okey, od, oa, norg, na, t="2026-12-19T10:00:00"):
    return {"time": t, "where": where, "old_key": okey, "old_status": "differ", "old_diffs": str(od),
            "old_aligned": str(oa), "new_origin": norg, "new_aligned": str(na)}


def test_swaps_join_and_correction_origins():
    mr = [{"time": "2026-12-19T10:03:00", "where": "W1", "old_diffs": "10"}]
    hist = [_h("W1", "k1", 10, 3, "m2c", 5),                # joined to the D log (3 min apart, same words)
            _h("W2", "k2", 10, 3, "m2c", 5),                # no log line, not a correction origin
            _h("W3", "k3", 10, 3, "demote:argfix", 4),      # argfix moved aligned up
            _h("W4", "k4", 10, 3, "argrestore", 3),         # argrestore, aligned not worse: no swap
            _h("W1", "k5", 11, 3, "m2c", 5)]                # other words: not the logged swap
    assert [h["old_key"] for h in U.swaps(hist, mr)] == ["k1", "k3"]


def test_candidates_closer_only():
    tmp_path = Path(tempfile.mkdtemp(dir=f"{_G6_ROOT}/tmp"))
    for k in ("k1", "k2", "k3"):
        (tmp_path / (k + ".cpp")).write_text("x")
    tab = {"W1": {"key": "n1", "status": "differ", "aligned": "5", "diffs": "20"},
           "W2": {"key": "n2", "status": "differ", "aligned": "3", "diffs": "10"},
           "W3": {"key": "k3", "status": "differ", "aligned": "9", "diffs": "20"}}
    sw = [_h("W1", "k1", 30, 3, "m2c", 5), _h("W2", "k2", 10, 3, "m2c", 4), _h("W3", "k3", 1, 1, "m2c", 9),
          _h("W1", "kx", 1, 1, "m2c", 5)]                 # kx: no stored text
    c = U.candidates(tab, sw, tmp_path)
    assert list(c) == ["W1"] and [x[2] for x in c["W1"]] == ["k1"]


def test_argproto_skips_float_params():
    txt = "//! 0x00001000 f\nvoid f(s32 a) {\n    sub_main_00002000();\n    sub_main_00003000(a);\n}\n"
    A.argfill._own = lambda t: ("f", "", t.index("{"))
    A.argfill._calls = (lambda t, s: [("sub_main_00002000", ("code.bin", 0x2000), 0, 0, []),
                                                          ("sub_main_00003000", ("code.bin", 0x3000), 0, 0, ["a"])])
    pr = {"sub_main_00002000": ["f32 x"], "sub_main_00003000": ["s32 a", "u32 b"]}
    A.protos.params = lambda n, m=None: pr.get(n)
    assert A.short_calls(txt, None) == {"sub_main_00003000": 2}



def test_protos_args_nested_and_decls():
    P = _load("protos")
    assert P._args("f(*(u32 *)(p + 4), g(1, 2))", 1) == ["*(u32 *)(p + 4)", " g(1, 2)"]
    assert P._args("f()", 1) == [] and P._args("f(a, b) {", 1) is None


def test_argfill_rettype():
    F = _load("argfill")
    t = 'extern "C" void *sub_A(s32 x);\nvoid f() {\n    sub_A(1);\n    sub_B();\n}\n'
    assert F._rettype(t, t.index("sub_A(1)")) == "void *" and F._rettype(t, t.index("sub_B")) == "s32"



def test_argproto_ptr_loads():
    pr = {"sub_X": ["void* p", "u32 n"]}
    A.protos.params = lambda n, m=None: pr.get(n)
    t = 'extern "C" int sub_X(void* p, u32 n);\nvoid f(u8 *a) {\n    sub_X(*(u32 *)((u8 *)a + 0x1C), *(u32 *)(a + 4));\n}\n'
    u = A.ptr_loads(t, {"sub_X": 2}, None)
    assert "sub_X(*(void **)((u8 *)a + 0x1C), *(u32 *)(a + 4));" in u, u
    assert A._ptype("u8* a0") == "u8 *" and A._ptype("u32 n") is None


if __name__ == "__main__":
    for n, f in sorted(globals().items()):
        if n.startswith("test_"):
            f()
    print("ok")
