"""tests of k3_g6t707.find_ranges and pick_blocks (no compiler, no tree data)."""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("k3_g6t707", HERE / "k3_g6t707.py")
k3 = importlib.util.module_from_spec(spec)
spec.loader.exec_module(k3)


def rows(pattern):
    """pattern: 'b' better, 'w' worse, 's' same; one row per char at 0x100 steps."""
    return [(i * 0x100, "M:0x%08X" % (i * 0x100), 10, {"b": 4, "w": 15, "s": 10}[c]) for i, c in enumerate(pattern)]


def test_no_range_in_noise():
    assert k3.find_ranges(rows("sbsswsssbs" * 10), 30, 0.5) == []


def test_range_found_and_trimmed():
    L = rows("s" * 40 + "bbsb" * 10 + "s" * 40)
    got = k3.find_ranges(L, 30, 0.5)
    assert len(got) == 1
    start, last, n, better, worse, delta = got[0]
    assert start == 40 * 0x100 and last == 79 * 0x100 and n == 40 and better == 30 and worse == 0 and delta == -180


def test_net_worse_range_dropped():
    L = [(i * 4, "M:0x%X" % i, 10, 9 if i % 2 else 60) for i in range(60)]
    assert k3.find_ranges(L, 30, 0.5) == []


def test_short_run_is_not_a_range():
    assert k3.find_ranges(rows("s" * 30 + "b" * 12 + "s" * 30), 30, 0.5) == []


def test_blocks_fixed_seed_contiguous():
    by = {"M": [{"where": "M:0x%08X" % (i * 4)} for i in range(100)], "N": [{"where": "N:0x%08X" % (i * 4)} for i in range(65)]}
    a = k3.pick_blocks(by, 2, 30, 707)
    assert a == k3.pick_blocks(by, 2, 30, 707) and len(a) == 60
    first = a[:30]
    assert [k3.addr(r["where"]) for r in first] == list(range(k3.addr(first[0]["where"]), k3.addr(first[0]["where"]) + 120, 4))


if __name__ == "__main__":
    for name, fn in list(globals().items()):
        if name.startswith("test_"):
            fn()
            print("ok", name)
