"""tests of k4_g6t708 (python3 -I tools/g6/test_k4_g6t708.py)"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("k4_g6t708", HERE / "k4_g6t708.py")
k4 = importlib.util.module_from_spec(spec)
spec.loader.exec_module(k4)


def test_align_fills_unmapped():
    # donor calls A B C, target X Y Z; the position map knows A->X and C->Z only
    out, sites = k4.complete({1: 11, 3: 13}, [1, 2, 3], [11, 12, 13], {}, True)
    assert out == {1: 11, 2: 12, 3: 13} and not sites


def test_base_is_kept():
    out, _ = k4.complete({1: 11}, [1, 2], [99, 12], {}, True)
    assert out[1] == 11


def test_sites_when_one_callee_goes_to_two():
    out, sites = k4.complete({1: 11}, [1, 2, 2], [11, 12, 13], {}, True)
    assert 2 not in out and sites == {2: [12, 13]}


def test_shared_callee_same_module_only():
    out, _ = k4.complete({}, [5, 6], [5, 7], {}, True)
    assert out == {5: 5, 6: 7}
    out, _ = k4.complete({}, [5, 6, 8], [5, 7], {}, False)
    assert 5 not in out          # another module's address 5 is not the same function


def test_votes_need_target_to_call_it():
    v = {2: {12: 3, 40: 1}}
    out, _ = k4.complete({}, [1, 2, 3, 4], [12], v, False)
    assert out.get(2) == 12
    out, _ = k4.complete({}, [1, 2, 3, 4], [50], v, False)
    assert 2 not in out
    out, _ = k4.complete({}, [1, 2, 3, 4], [12], {2: {12: 1}}, False)
    assert 2 not in out          # one vote is not enough


def test_site_rename():
    text = '#include "a.h"\nextern void sub_A(int);\nvoid f(void)\n{\n    sub_A(1);\n    if (x) sub_A(2);\n}\n'
    new = k4.site_rename(text, {"sub_A": ["sub_B", "sub_C"]}, lambda o: "extern void sub_A(int);")
    assert "    sub_B(1);" in new and "if (x) sub_C(2);" in new
    assert "extern void sub_B(int);" in new and "extern void sub_C(int);" in new
    assert k4.site_rename(text, {"sub_A": ["sub_B"]}, lambda o: "extern void sub_A(int);") is None
    assert k4.site_rename(text, {"sub_A": ["sub_B", "sub_C"]}, lambda o: None) is None


def test_mangled_retarget():
    t = ('//! 0x1 _ZN3Foo12sub_00000001Ev\nextern "C" void _ZN10Unk_Widget12sub_0034BDB4Eaj(int);\n'
         '#include "main/Unk_12sub_0034BDB4.h"\n  _ZN10Unk_Widget12sub_0034BDB4Eaj(1); sub_0034BDB4(2);\n')
    lk = lambda kind, grp, a: {0x34BDB4: "sub_0016BA58", 1: "sub_00000002"}.get(a)
    new = k4.mangled_retarget(t, lk)
    assert new.count("_ZN10Unk_Widget12sub_0016BA58Eaj") == 2
    assert "sub_0034BDB4(2)" in new                  # plain names are twinxfer's job
    assert "_ZN3Foo12sub_00000001Ev" in new          # the header line is kept
    assert "Unk_12sub_0034BDB4.h" in new             # an include path is not a symbol
    new = k4.mangled_retarget(t, lambda k, g, a: "sub_DllX_0016BA58" if a == 0x34BDB4 else None)
    assert "_ZN10Unk_Widget17sub_DllX_0016BA58Eaj(1)" in new      # the length prefix follows the name
    assert k4.mangled_retarget("//! a b\n_ZN3Foo11sub_0034BDB4Ev", lk).endswith("_ZN3Foo11sub_0034BDB4Ev")   # not a length prefix


def test_refused_targets():
    rows = [["t", "0x1", "fuzzytwin", "differ", "3", "k", "GAME VERDICT: gamecheck as-rev2: calls 1 > 0"],
            ["t", "0x2", "fuzzytwin", "differ", "3", "k", "GAME VERDICT: gamecheck as-rev2: consts 1 > 0"],
            ["t", "0x3", "permbest", "differ", "3", "k", "GAME VERDICT: gamecheck as-rev2: calls 1 > 0"]]
    assert k4.refused_targets(rows) == ["0x1"]


if __name__ == "__main__":
    n = 0
    for name, fn in sorted(globals().items()):
        if name.startswith("test_") and callable(fn):
            fn()
            n += 1
    print("test_k4_g6t708: %d tests OK" % n)
