"""g6t842: m2c_draft.fallthrough_tail (leaf form) and flag_variants.  $G6_ROOT/venv/bin/python -I tools/g6/test_draftlearn_g6t842.py"""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import os
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import m2c_draft as m


def main():
    ft = m.fallthrough_tail
    # the leaf form the matched sources taught: add; nop -> the call of the next function
    a, hit = ft("f:\n\tadd r0, r0, #0x18\n\tmov r0, r0\n", "g")
    assert hit and a.endswith("\tb g\n"), a
    # the g6t773 form still works
    a, hit = ft("f:\n\tpush {r4, lr}\n\tbl h\n\tpop {r4, lr}\n\tmov r0, r0\n", "g")
    assert hit and a.endswith("\tb g\n")
    # refused: padding after a return, after a branch, after a pc load, a pool word, no next function
    for body in ("\tadd r0, r0, #1\n\tbx lr\n\tmov r0, r0\n", "\tcmp r0, #1\n\tb h\n\tmov r0, r0\n",
                 "\tadd r0, r0, #1\n\tldr pc, [sp], #4\n\tmov r0, r0\n", "\tbx lr\n\t.word 0x1234\n\tmov r0, r0\n",
                 "\tadd r0, r0, #1\n\tpop {r4, pc}\n\tmov r0, r0\n"):
        a, hit = ft("f:\n" + body, "g")
        assert not hit, body
    a, hit = ft("f:\n\tadd r0, r0, #0x18\n\tmov r0, r0\n", None)
    assert not hit
    # refused: an earlier NOP in the body (a removed call, rules r7's business)
    a, hit = ft("f:\n\tmov r0, r0\n\tadd r0, r0, #0x18\n\tmov r0, r0\n", "g")
    assert not hit
    os.environ["M2C_FALLTHRU_LEAF"] = "0"
    a, hit = ft("f:\n\tadd r0, r0, #0x18\n\tmov r0, r0\n", "g")
    assert not hit
    del os.environ["M2C_FALLTHRU_LEAF"]
    # flag variants: O2 always, never on a draft that has a flags line, off by env
    v = m.flag_variants("//! 0x00100000 f\nint f() { return 1; }\n", "NoSuchModule", 0)
    assert [l for l, _ in v] == ["flO2"] and v[0][1].startswith("//@flags: O2\n//! "), v
    assert m.flag_variants("//@flags: thumb\n//! 0x00100000 f\n", "NoSuchModule", 0) == []
    m.NOP_O3.add(("NoSuchModule", 4))       # a v6K nop in the game body: not -O2
    assert m.flag_variants("//! 0x00100000 f\n", "NoSuchModule", 4) == []
    os.environ["M2C_FLAGVAR"] = "0"
    assert m.flag_variants("//! 0x00100000 f\n", "NoSuchModule", 0) == []
    del os.environ["M2C_FLAGVAR"]
    print("test_draftlearn_g6t842: ok")


main()
