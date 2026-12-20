"""g6t1114: switchfix fill of a default-less switch whose return-group is the table default (DllBox:0xEF94) and the
meaning guard's reading of the added label.  python3 -I tools/g6/test_swfill_g6t1114.py"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))


def load(name):
    spec = importlib.util.spec_from_file_location(name, HERE / (name + ".py"))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


sf = load("switchfix")
me = load("meaning")

SRC = """void f(int x) {
    switch (x) {
    case 1:
    case 2:
        return;
    case 0:
        g(0);
        return;
    case 3:
        g(3);
        return;
    }
}
"""
TABS = [(0x10, "r0", {0: 0x30, 1: 0x20, 2: 0x20, 3: 0x40}, 0x20)]


def tests_of(text):
    return me.features(me.body(me.lex(text)))["tests"]


def test_fill_default_like():
    out = sf.reorder(sf.reorder(SRC, TABS, True), TABS, True)
    assert "case 4:" in out, out
    assert out.index("case 4:") < out.index("case 1:"), out


def test_no_fill_with_stray_label():
    # case 1 alone goes to the default target but case 2 does not: no default-like group, no table match
    tabs = [(0x10, "r0", {0: 0x30, 1: 0x20, 2: 0x50, 3: 0x40}, 0x20)]
    assert sf._dlike([(0, 3, [1, 2]), (3, 6, [0]), (6, 9, [3])], tabs[0][2], 0x20) is None


def test_meaning_label_joins_return_group():
    a = tests_of(SRC)
    b = tests_of(sf.reorder(sf.reorder(SRC, TABS, True), TABS, True))
    assert ("eq", 4) not in b, b
    assert a == b, (a, b)


def test_meaning_lone_return_case_still_tests():
    # a single 'case 4: return;' among cases is a real test (it changes the flow when code follows the switch)
    t = "void f(int x) { switch (x) { case 4: return; case 0: g(0); break; } g(1); }"
    assert ("eq", 4) in tests_of(t), tests_of(t)


def test_meaning_return_group_with_default_tests():
    t = "void f(int x) { switch (x) { case 4: case 5: return; default: g(0); } }"
    assert ("eq", 4) in tests_of(t), tests_of(t)


if __name__ == "__main__":
    for k, v in list(globals().items()):
        if k.startswith("test_"):
            v()
    print("ok")
