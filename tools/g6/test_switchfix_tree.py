"""g6t738: switchfix.chain_tables on armcc's compare shapes (no game image needed).
  python3 -I tools/g6/test_switchfix_tree.py"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
spec = importlib.util.spec_from_file_location("switchfix", HERE / "switchfix.py")
sf = importlib.util.module_from_spec(spec)
spec.loader.exec_module(sf)


def ins(rows, base=0x1000):
    return [(base + 4 * n, 4, m, o) for n, (m, o) in enumerate(rows)]


def test_tree():
    # switch (x) { case 0: case 1: case 2: case 3: case 30: case 50: default: } as armcc 4.1 -O3 -Otime splits it at 3
    t = sf.chain_tables(ins([
        ("cmp", "r0, #3"), ("beq", "#0x2003"), ("bge", "#0x1030"),
        ("cmp", "r0, #0"), ("beq", "#0x2000"), ("cmp", "r0, #1"), ("beq", "#0x2001"),
        ("cmp", "r0, #2"), ("bne", "#0x20ff"), ("b", "#0x2002"), ("nop", ""), ("nop", ""),
        ("cmp", "r0, #0x1e"), ("beq", "#0x201e"), ("cmp", "r0, #0x32"), ("bne", "#0x20ff"), ("b", "#0x2032"),
        ("bx", "lr")]))
    assert len(t) == 1, t
    start, reg, tgt, dflt = t[0]
    assert (start, reg, dflt) == (0x1000, "r0", 0x20ff), t
    assert tgt == {0: 0x2000, 1: 0x2001, 2: 0x2002, 3: 0x2003, 30: 0x201e, 50: 0x2032}, tgt


def test_linear_kept():
    # a plain chain (under 5 labels) reads as before: 'bne DEFAULT' ends it with the case falling through
    t = sf.chain_tables(ins([
        ("cmp", "r1, #0"), ("beq", "#0x2000"), ("cmp", "r1, #1"), ("beq", "#0x2001"),
        ("cmp", "r1, #2"), ("bne", "#0x20ff"), ("mov", "r0, #1"), ("bx", "lr")]))
    assert t == [(0x1000, "r1", {0: 0x2000, 1: 0x2001, 2: 0x1018}, 0x20ff)], t


def test_not_a_tree():
    # 'cmp; beq; bge' followed by other code (a range test, no second compare of the register): no table
    t = sf.chain_tables(ins([
        ("cmp", "r0, #3"), ("beq", "#0x2003"), ("bge", "#0x1014"), ("mov", "r0, #0"), ("bx", "lr"),
        ("mov", "r0, #1"), ("bx", "lr")]))
    assert t == [], t


if __name__ == "__main__":
    test_tree(); test_linear_kept(); test_not_a_tree()
    print("test_switchfix_tree: 3 ok")
