"""g6t1004: nansense compare-site flips and vmrs condition classes; twinspread donor pick"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))


def load(name):
    spec = importlib.util.spec_from_file_location(name + "_t1004", HERE / (name + ".py"))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


ns = load("nansense")
tsp = load("twinspread")


def test_flip_terms():
    t = "if (a > b && x->y < 3) {} while ((f) >= g(1, 2)) {} if (!(p <= q)) {} if (a == b) {} if (x >> 2 > 1) {}"
    out = ns.apply(t, ns.sites(t))
    assert out == "if (!(a <= b) && !(x->y >= 3)) {} while (!((f) < g(1, 2))) {} if (p > q) {} if (a == b) {} if (!(x >> 2 <= 1)) {}"


def test_no_flip():
    for t in ("if (a == b) {}", "if (p->q) {}", "if (static_cast<int>(a) > 1) {}", "if (a < b ? c : d) {}"):
        assert ns.sites(t) == [], t


def test_vmrs_conds():
    ins = ["vcmpe.f32 s0, s1", "vmrs APSR_nzcv, fpscr", "bhi #4", "vcmpe.f64 d0, d1", "vmrs APSR_nzcv, fpscr", "movgt r0, #1",
           "vmrs APSR_nzcv, fpscr", "beq #8"]
    assert ns.vmrs_conds(ins) == [True, False]


def test_pick():
    tab = {"A": {"status": "differ", "diffs": "40"}, "D": {"status": "differ", "diffs": "4"}, "E": {"status": "differ", "diffs": "40"},
           }
    tab["E"]["aligned"] = "40"
    tab["A"]["aligned"] = "30"      # aligned first: E (40 aligned) is no donor for A (30) even with fewer words
    tab["E"]["diffs"] = "10"
    fns = {"A": (["x"] * 40, []), "D": (["x"] * 40, []), "E": (["x"] * 40, [])}
    nn = {"A": (0.9, "D", 0.9, [(0.9, "D"), (0.85, "E"), (0.5, "D")])}
    assert tsp.pick(nn, tab, fns, {"D", "E"}, 0.6, 0.02) == [("A", ["D"])]


if __name__ == "__main__":
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            f()
    print("ok")
