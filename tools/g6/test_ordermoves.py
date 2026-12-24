#!/usr/bin/env python3
"""ordermoves.py: every move keeps the calls, their arguments and the memory at each call (run on the host with g++), the
unsafe ones are not offered, and reading the wanted order off two line lists finds direction and target."""
import re
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import ordermoves as O
import srctree
import structsearch
from test_structsearch import HEAD

PARAMS = [("p", "int *"), ("n", "int")]
SRC = """    int a;
    int b;
    int c;
    a = n + 3;
    b = n * 5;
    c = (a & b) + n;
    p[1] = a;
    f(c + M2C_FIELD(p, int *, 8));
    if (M2C_FIELD(p, int *, 12) < n) {
        f(a | b);
    }
    p[2] = a - b + c;
    f(p[2]);"""


class All:
    """wants every line both ways, the statements in reverse, and offsets 8 and 12 early"""
    def __init__(self, S):
        n = max(S.line) + 1
        self.twin = {0: 0}
        self.goal = {l: n - l for l in range(n)}
        self.lines = ["ldr R, [R, #8]", "ldr R, [R, #0xc]"]
        self.early = {l: [(0, t), (1, t)] for l in range(n) for t in (0,)}
        for l in range(n):
            self.early[l] = [(j, t) for j in (0, 1) for t in range(n)]
        self.late = {}


def every(S):
    W = All(S)
    return list(O.orders(S, W)) + list(O.commute(S, W)) + list(O.argfirst(S, W)) + list(O.beside(S, W))


def output(bodies):
    out = []
    with tempfile.TemporaryDirectory() as td:
        for k, b in enumerate(bodies):
            src, exe = Path(td) / ("t%d.cpp" % k), Path(td) / ("t%d" % k)
            src.write_text(HEAD + "typedef int s32; typedef unsigned u32; typedef unsigned char u8;\n" + "static void fn(int *p, int n) {\n" + b + "\n}\nint main() { for (int n = -2; n < 9; n++) { "
                           "for (int k = 0; k < 16; k++) mem[k] = k * 7 - 20; fn(mem, n); f(n); } }\n")
            r = subprocess.run([shutil.which("g++") or shutil.which("clang++"), "-w", "-O0", "-o", str(exe), str(src)], capture_output=True, text=True)
            assert r.returncode == 0, r.stderr[:400] + b
            out.append(subprocess.run([str(exe)], capture_output=True, text=True).stdout)
    return out


def main():
    S = srctree.Src(SRC, PARAMS)
    mvs = every(S)
    kinds = {m.kind for m in mvs}
    assert kinds == {"orders", "commute", "argfirst", "pcopy", "vcopy", "hold"}, kinds
    res = output([SRC] + [S.edits_(m.edits) for m in mvs])
    for m, r in zip(mvs, res[1:]):
        assert r == res[0], (m.kind, m.edits)

    B = "    int v;\n    v = n * 3;\n    if (v > 4) {\n        f(v);\n    }\n    f(*(int *)(q + 8));\n    M2C_FIELD(q, int *, 8) = n;\n    M2C_FIELD(q, int *, 12) = v;\n    f(n);"
    T = srctree.Src(B, PARAMS + [("q", "u8 *")])
    more = every(T)
    assert {"base", "intocond"} <= {m.kind for m in more}, {m.kind for m in more}
    pre = "typedef unsigned char u8; u8 *q = (u8 *)p;\n"
    res = output([pre + B] + [pre + T.edits_(m.edits) for m in more])
    for m, r in zip(more, res[1:]):
        assert r == res[0], (m.kind, m.edits)

    def none(body, kind, params=PARAMS):
        T = srctree.Src(body, params)
        got = [m.edits for m in every(T) if m.kind == kind]
        assert not got, (kind, body, got)
    none("f(1);\ng(2);", "orders")                                      # two calls keep their order
    none("p[1] = n;\nn = p[1];", "orders")                              # a store and the read of it
    none("n = f(1) + g(2);", "commute")                                 # two calls in one expression
    none("n = *(u8 **) (p);\nn = static_cast<int>(n);", "commute")      # the star of a type, template brackets
    none("if (p && M2C_FIELD(p, int *, 8)) { f(1); }", "argfirst")      # read only when p is no null pointer
    none("M2C_FIELD(p, int *, 8) = n;", "argfirst")                     # a store
    none("n = n + 1;\nf(g(1) + n);\nf(&n);", "vcopy")                  # its address is taken
    none("f(g(1) + M2C_FIELD(p, int *, 8));", "argfirst")               # g runs before the read
    T = srctree.Src("f(g(1) + M2C_FIELD(p, int *, 8));", PARAMS)
    assert not any("M2C_FIELD" in e[2] for m in O.hold(T) for e in m.edits)     # the read stays behind g; the literal may move
    none("if (p && (n = 2)) { f(1); }", "intocond")
    out = lambda b: [re.sub(r"\s+", " ", U.edits_(e)).strip() for U in [srctree.Src(b, PARAMS)] for w, e in O.uncopy(U)]
    assert out("g(1);\nint n_in = n;\nf(n_in);\ng(n_in + 1);") == ["g(1); f(n); g(n + 1);"], out("g(1);\nint n_in = n;\nf(n_in);\ng(n_in + 1);")
    assert not out("int n_in = n;\nn = 2;\nf(n_in);") and not out("int n_in = n;\nn_in = 2;\nf(n);") and not out("int k = n;\nf(k);")
    assert O.COPYDECL.findall("  u8 *p_in = p;\n  const s32 n_c_2 = n;\n  x_in = p;\n  s32 k = n;\n") == [("p_in", "p"), ("n_c_2", "n")]
    T = srctree.Src("if (n) { return; }\nf(M2C_FIELD(p, int *, 8));", PARAMS)
    assert all(m.edits[0][0] > 0 for m in O.argfirst(T, All(T)))        # not above an early exit

    g, m = ["a", "x", "b", "c"], ["a", "b", "c", "x"]
    W = O.Wants(g, m, structsearch.align(g, m)[1], [1, 2, 3, 4])
    assert W.twin == {3: 1} and W.early == {4: [(3, 2)]} and not W.late, (W.twin, W.early, W.late)
    W = O.Wants(m, g, structsearch.align(m, g)[1], [1, 2, 3, 4])
    assert W.late == {2: [(1, 4)]} and not W.early, (W.late, W.early)
    assert "lookahead" not in sys.modules and structsearch.Row.__module__ == "structsearch" and structsearch.PASS == "structsearch"
    print("test_ordermoves: ok (%d moves run)" % len(mvs))


if __name__ == "__main__":
    main()
