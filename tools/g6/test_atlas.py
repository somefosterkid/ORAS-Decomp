#!/usr/bin/env python3
"""tests of atlas.py's run cutting, classes and signatures (no game bytes: made-up listings)"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import atlas  # noqa: E402
import aligned  # noqa: E402


def seq(*lines):
    return atlas.items({4 * i: t for i, t in enumerate(lines)}, 0x1000, False)


def only(g, m):
    runs = atlas.analyse(seq(*g), seq(*m))
    assert len(runs) == 1, runs
    return runs[0]


def test_equal_has_no_run():
    a = ["mov r4, r0", "bl #0x2000", "bx lr"]
    assert atlas.analyse(seq(*a), seq("mov r5, r1", "bl #0x3000", "bx lr")) == []


def test_classes():
    end = ["bx lr"]
    assert only(["mov r1, r0"] + end, end)["cls"] == "register-only"
    assert only(["ldr r0, [sp, #0x3c]"] + end, ["ldr r0, [sp]"] + end)["cls"] == "stack-slot"
    assert only(["ldr r0, [r1]"] + end, ["ldrb r0, [r1]"] + end)["cls"] == "width-sign"
    assert only(["add r0, r0, r1"] + end, ["add r0, r0, #1"] + end)["cls"] == "other"
    assert only(["mov r2, #2", "bl #0x2000"] + end, ["bl #0x2000"] + end)["cls"] == "call-arg"
    assert only(["ldr r0, [r4, #4]", "str r0, [r4, #8]", "add r0, r0, #1"] + end, end)["cls"] == "missing"


def test_moved_and_cost():
    g = ["ldr r2, [r4, #0x18]", "add r0, r0, r1", "mul r3, r0, r0", "bx lr"]
    m = ["add r0, r0, r1", "mul r3, r0, r0", "ldr r2, [r4, #0x18]", "bx lr"]
    runs = atlas.analyse(seq(*g), seq(*m))
    assert [r["cls"] for r in runs] == ["moved", "moved"], runs
    assert sum(r["cost"] for r in runs) == aligned.lines_distance([x[2] for x in seq(*g)], [x[2] for x in seq(*m)])


def test_signature_has_no_numbers():
    a = atlas.signature(seq("add r1, sp, #0x10", "ldr r0, [r2, #4]"), [])
    b = atlas.signature(seq("add r3, sp, #8", "ldr r5, [r6, #0x40]"), [])
    assert a == b == "add.sp ldr.i | -", (a, b)
    assert atlas.signature(seq("add sp, sp, #8"), []) == "add.frame | -"
    assert atlas.signature(seq(*["mov r0, #1"] * 9), []).startswith("long 7-16:")


def test_only_a_branch_that_goes_round_is_a_loop():
    # 0x1000: a real loop; the last branch goes back to a shared tail that returns
    loop = ["mov r0, #0", "add r0, r0, #1", "cmp r0, #7", "blt #0x1004", "bx lr"]
    tail = ["cmp r0, #0", "beq #0x1010", "mov r0, #1", "bx lr", "mov r0, #2", "b #0x1008"]
    import regtrack
    lines = lambda xs: {x[3]: x[1] for x in seq(*xs)}
    assert regtrack.loop_branches(lines(loop)) == {0x100C}
    assert regtrack.loop_branches(lines(tail)) == set()
    assert only(loop, ["mov r0, #0", "add r0, r0, #1", "cmp r0, #7", "bx lr"])["cls"] == "loop-form"
    assert "loop-form" not in [r["cls"] for r in atlas.analyse(seq(*tail), seq(*(tail[:4] + ["mov r0, #2", "bx lr"])))]


if __name__ == "__main__":
    for name, fn in list(globals().items()):
        if name.startswith("test_"):
            fn()
            print("ok", name)
