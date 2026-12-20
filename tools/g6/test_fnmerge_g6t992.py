"""g6t992: fnmerge case-piece unmatch (liftable, fragment_shape, drop_marker_block)."""
import importlib.util, os, struct
_p = os.path.join(os.path.dirname(os.path.abspath(__file__)), "fnmerge.py")
_s = importlib.util.spec_from_file_location("fnmerge_t992", _p)
fm = importlib.util.module_from_spec(_s)
_s.loader.exec_module(fm)

PUSH = 0xE92D4010      # push {r4, lr}
POP = 0xE8BD8010       # pop {r4, pc}
MOV0 = 0xE3A00000      # mov r0, #0
MOV_R0_R4 = 0xE1A00004  # mov r0, r4 (reads r4)
MOV_R4_0 = 0xE3A04000  # mov r4, #0


def test_liftable_only_matched_or_source_in_work_scope():
    assert fm.liftable({"matched", "src"}, "DllContest:0x000028F4", "fragment")
    assert fm.liftable({"src"}, "0x00100000", "game")
    assert not fm.liftable({"matched", "sym"}, "0x00100000", "game")      # a symbol name is a real function
    assert not fm.liftable({"start"}, "0x00100000", "game")               # starts are lifted only by evidence
    assert not fm.liftable({"matched"}, "0x00100000", "sdk")              # out of work scope
    assert not fm.liftable(set(), "0x00100000", "game")


def test_fragment_shape():
    assert fm.fragment_shape([MOV0, POP], 0x1000) == "pop"                # shared epilogue
    assert fm.fragment_shape([MOV_R0_R4, POP], 0x1000) == "pop"
    assert fm.fragment_shape([MOV_R0_R4, 0xE12FFF1E], 0x1000) == "reg"    # reads an unset r4, bx lr
    assert fm.fragment_shape([MOV_R4_0, MOV_R0_R4, 0xE12FFF1E], 0x1000) is None
    assert fm.fragment_shape([MOV0, PUSH, POP], 0x1000) is None           # push scheduled late: a real start
    assert fm.fragment_shape([], 0x1000) is None


SRC = """#include "x.h"

//! M:0x00000010 f_a
void f_a()
{
}

//! M:0x00000014 f_b
void f_b()
{
    f_c(6);
}

//! M:0x00000018 f_d
void f_d()
{
}
"""


def test_drop_marker_block():
    out = fm.drop_marker_block(SRC, "M:0x00000014")
    assert "f_b" not in out and "//! M:0x00000010 f_a" in out and "//! M:0x00000018 f_d" in out
    assert "}\n\n//! M:0x00000018" in out
    last = fm.drop_marker_block(SRC, "M:0x00000018")
    assert last.rstrip().endswith("f_c(6);\n}") and "f_d" not in last
    assert fm.drop_marker_block(SRC, "M:0x00000001") is None
    assert fm.drop_marker_block(SRC, "M:0x0000001") is None             # no prefix match


if __name__ == "__main__":
    for k, v in list(globals().items()):
        if k.startswith("test_"):
            v()
    print("ok")
