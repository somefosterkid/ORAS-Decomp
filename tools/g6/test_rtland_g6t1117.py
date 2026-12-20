#!/usr/bin/env python3
"""g6t1117: regtrace argpass rewrite (skipped incoming-arg register -> the parameter goes on to a call) and gototidy's
early-return flip (DllField:0x0004D300 matched only with the outer test flipped after the tail copy)"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))


def load(name):
    spec = importlib.util.spec_from_file_location(name, HERE / (name + ".py"))
    mod = importlib.util.module_from_spec(spec)
    sys.modules[name] = mod
    spec.loader.exec_module(mod)
    return mod


regtrace = load("regtrace")
gototidy = load("gototidy")

SRC = """//! 0x00100000 sub_00100000
extern "C" void sub_00200000(void);
extern "C" void sub_00300000(s32 a);
extern "C" void sub_00100000(s32 arg0, s32 arg1) {
    sub_00200000();
    sub_00300000(arg1);
}
"""


def test_argpass_r0():
    got = regtrace.argpass_candidates(SRC, "sub_00100000", 0)
    assert len(got) == 1 and got[0][0] == "argpass"
    t = got[0][1]
    assert "sub_00200000(s32);" in t and "    sub_00200000(arg0);" in t
    assert "sub_00300000(arg1);" in t           # the other call keeps its arguments


def test_argpass_r1():
    # the only one-argument call already passes arg1: nothing to add
    assert regtrace.argpass_candidates(SRC, "sub_00100000", 1) == []
    two = SRC.replace("sub_00300000(arg1);", "sub_00300000(arg0);")
    got = regtrace.argpass_candidates(two, "sub_00100000", 1)
    assert len(got) == 1 and "sub_00300000(s32 a, s32);" in got[0][1] and "sub_00300000(arg0, arg1);" in got[0][1]


def test_argpass_refused():
    assert regtrace.argpass_candidates(SRC, "sub_00100000", 2) == []      # no third parameter
    assert regtrace.argpass_candidates(SRC, "sub_00100000", 5) == []      # not an argument register
    nodecl = SRC.replace('extern "C" void sub_00200000(void);\n', "")
    assert regtrace.argpass_candidates(nodecl, "sub_00100000", 0) == []   # callee prototype not in the file


FLIP = """//! 0x00100000 f
extern "C" s32 f(s32 a) {
    if (!(a == 0)) {
        if (a == 1) goto block_4;
        g(0);
        return 0;
    }
    return h(a, 0);
block_4:
    return h(a, 1);
}
"""


def test_tail_flip():
    c = {n: x for L, n, x in gototidy.candidates(FLIP)}
    flips = [x for n, x in c.items() if n.startswith("tail+flip")]
    assert flips, sorted(c)
    t = next(x for x in flips if x.index("return h(a, 0);") < x.index("g(0);"))
    assert "goto" not in t and "if (!(!(a == 0))) {" in t


def test_flip_refused_without_return():
    src = FLIP.replace("        return 0;\n", "")
    pre, body, suf, void = gototidy.split_func(src)
    assert gototidy._flip_sites(body) == []     # the arm falls through: flipping would change the meaning


if __name__ == "__main__":
    for k, v in sorted(globals().items()):
        if k.startswith("test_"):
            v()
    print("ok")
