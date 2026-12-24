"""tests of lookahead.py's edits (python3 tools/g6/test_lookahead.py)"""
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import lookahead as L
import srctree


def results(body, kind):
    S = srctree.Src(body, [("p", "u8 *"), ("c", "int")])
    out = []
    for m in L.single(S, {}):
        if m.kind == kind:
            out.append(" ".join(S.edits_(m.edits).split()))
    return out


def main():
    # into the arm that alone uses the value
    got = results("int v;\nv = 0;\nif (c) {\n f(v);\n}\n", "sink")
    assert got == ["int v; if (c) { v = 0; f(v); }"], got
    got = results("int v = 0;\ng();\nf(v);\n", "sink")
    assert got == ["g(); int v = 0; f(v);"], got
    # a member load read twice; no cast on a pointer
    got = results("u8 *q;\nq = *(u8 **)(p + 4);\nif (q) {\n f(q);\n}\n", "subst")
    assert got and "f((*(u8 **)(p + 4)))" in got[0] and "q" not in got[0], got
    # refused: a store or a call between can change what is read
    assert not results("int v;\nv = *(int *)p;\n*(int *)p = 1;\nf(v);\n", "subst")
    assert not results("int v;\nv = *(int *)p;\ng();\nf(v);\n", "sink")
    # a call is never written twice
    assert not results("int v;\nv = h();\nf(v);\nf(v);\n", "subst")
    # earlier: over an unrelated statement, not over one that writes what it reads
    got = results("int v;\nint w;\nw = 2;\nv = c + 1;\nf(v, w);\n", "hoist")
    assert "int v; int w; v = c + 1; w = 2; f(v, w);" in got, got
    assert not [x for x in results("int v;\nc = 2;\nv = c + 1;\nf(v);\n", "hoist") if x.index("v = c") < x.index("c = 2")]
    print("ok")


if __name__ == "__main__":
    main()
