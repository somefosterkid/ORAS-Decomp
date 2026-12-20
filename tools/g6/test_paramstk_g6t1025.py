"""g6t1025: paramcount stack-argument words (stack_track / stack_words / stack_count)"""
import importlib.util
from pathlib import Path

_spec = importlib.util.spec_from_file_location("paramcount_t", Path(__file__).resolve().parent / "paramcount.py")
pc = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(pc)


def run(lines):
    slots, taken = set(), set()
    for ln in lines:
        mn, _, ops = ln.partition(" ")
        pc.stack_track(mn, ops.strip(), slots, taken)
    return pc.stack_words(slots, taken)


def test_str_sp():
    assert run(["str r4, [sp]", "str r5, [sp, #4]"]) == 2


def test_gap_stops():
    assert run(["str r4, [sp]", "str r5, [sp, #8]"]) == 1


def test_no_store():
    assert run(["mov r0, r4"]) == 0


def test_strd_two_words():
    assert run(["strd r4, r5, [sp]"]) == 2


def test_vstr_d_two_words():
    assert run(["vstr d0, [sp]"]) == 2


def test_stm_sp():
    assert run(["stm sp, {r4, r5, r6}"]) == 3


def test_writeback_ignored():
    assert run(["str r4, [sp, #-4]!"]) == 0


def test_address_taken_is_local():
    assert run(["str r4, [sp]", "mov r1, sp"]) == 0
    assert run(["str r4, [sp]", "str r5, [sp, #4]", "add r3, sp, #4"]) == 1


def test_count_agree():
    assert pc.stack_count([1, 1, 1, 0]) == (1, 3, 4)
    assert pc.stack_count([2, 2]) == (2, 2, 2)


def test_count_conflict():
    assert pc.stack_count([1, 0]) == (0, 1, 2)
    assert pc.stack_count([1, 1, 0, 0]) == (0, 2, 4)


def test_count_single_site_refused():
    assert pc.stack_count([1]) == (0, 1, 1)
    assert pc.stack_count([]) == (0, 0, 0)


if __name__ == "__main__":
    for _n, _f in sorted(globals().items()):
        if _n.startswith("test_") and callable(_f):
            _f()
    print("ok")
