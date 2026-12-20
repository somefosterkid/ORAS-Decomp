"""tests for k2_g6t696 (signature mining + the -O3 door): python3 -I tools/g6/test_k2_g6t696.py"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("k2_g6t696", str(HERE / "k2_g6t696.py"))
k2 = importlib.util.module_from_spec(spec)
spec.loader.exec_module(k2)


def test_hunks_and_signatures():
    g = [(0, "", "push {R}"), (4, "", "bl L"), (8, "", "cmp R, #0"), (12, "", "nop "), (16, "", "beq L")]
    m = [(0, "", "push {R}"), (4, "", "bl L"), (8, "", "cmp R, #0"), (12, "", "beq L"), (16, "", "mov R, R")]
    hs = k2.hunks_of(g, m)
    sigs = [k2.fine(a, b) for a, b, i in hs]
    assert "nop   =>  " in sigs, sigs
    assert "  =>  mov R, R" in sigs, sigs
    assert k2.coarse(["nop "], []) == "nop => "
    assert k2.fine(["a"] * 5, []).startswith("LONG")


def test_sample_fixed_and_stratified():
    rows = [{"where": "DllBattle:0x%08X" % i} for i in range(80)] + [{"where": "DllField:0x%08X" % i} for i in range(20)]
    a, b = k2.sample(rows, 10, 696), k2.sample(rows, 10, 696)
    assert a == b
    mods = [k2.module(r["where"]) for r in a]
    assert mods.count("DllBattle") == 8 and mods.count("DllField") == 2, mods
    assert k2.sample(rows, 10, 1) != a


def test_lowo_map():
    # an -O2/-O1 set flips to its -O3 twin; -O3 sets are not door rows
    assert k2.LOWO == {"O2": None, "O1": None, "fpregO2": "fpreg"}
    assert "fpreg" not in k2.LOWO and None not in k2.LOWO
    # reverse door: -O3 sets flip to their -O2 twins, and the two maps are inverse on fpreg
    assert k2.HIGHO == {None: "O2", "fpreg": "fpregO2"}
    assert k2.LOWO[k2.HIGHO["fpreg"]] == "fpreg" and k2.LOWO[k2.HIGHO[None]] is None


if __name__ == "__main__":
    for n, f in sorted(globals().items()):
        if n.startswith("test_") and callable(f):
            f()
            print("ok", n)
