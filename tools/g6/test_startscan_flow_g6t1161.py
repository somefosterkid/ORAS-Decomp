"""g6t1161: startscan.flow_cuts finds every interior start of a row (tail calls between its own functions, nop tail calls)."""
import sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import startscan

PUSH, POPPC, POPLR, NOP, MOV, BX = 0xE92D4010, 0xE8BD8010, 0xE8BD4010, 0xE1A00000, 0xE3A00001, 0xE12FFF1E
B = 0xEA000000


def cuts(words, src=None, calls=(), data=()):
    src = src or {}
    return startscan.flow_cuts(words, 0, len(words), lambda k: k in data, lambda k: k in calls, lambda k: src.get(k, ()))


def test_two_functions():
    assert cuts([PUSH, MOV, POPPC, PUSH, MOV, POPPC]) == [3]


def test_nop_tail_call():
    assert cuts([PUSH, MOV, POPLR, NOP, PUSH, MOV, POPPC]) == [4]
    assert cuts([PUSH, MOV, MOV, NOP, PUSH, MOV, POPPC]) == []          # a nop inside a block is no boundary


def test_tail_call_between_own_functions():
    # word 1 tail-calls the third function, over the second
    w = [PUSH, B, PUSH, POPPC, PUSH, POPPC]
    assert cuts(w, {4: [1]}) == [2, 4]


def test_crossing_branch_refused():
    # word 1 lands inside the would-be second function: one function
    w = [PUSH, B, PUSH, MOV, POPPC]
    assert cuts(w, {3: [1]}) == []


def test_call_without_push():
    w = [PUSH, POPPC, MOV, BX]
    assert cuts(w, calls={2}) == [2]
    assert cuts(w) == []


def test_pool_before_start():
    w = [PUSH, POPPC, 0x00123456, PUSH, POPPC]
    assert cuts(w, data={2}) == [3]


if __name__ == "__main__":
    for n, f in list(globals().items()):
        if n.startswith("test_"):
            f()
    print("ok")
