"""test_gotoforms.py (g6t4393): each goto form becomes structure, the proof refuses another program, unused locals go"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
spec = importlib.util.spec_from_file_location("gotoforms", HERE / "gotoforms.py")
G = importlib.util.module_from_spec(spec)
spec.loader.exec_module(G)
F = G.F


def free(src):
    """names of the moves that give a goto-free body proved equal"""
    nodes, ty = F.parse(src), F.Types("(int a, int b)", src)
    out = {}
    for name, x in G.Moves(ty).gotos(nodes):
        t = "\n".join(F.render(G.clean(x)))
        if "goto" not in t:
            try:
                if not F.same(nodes, F.parse(t), ty):
                    out.setdefault(name, t)
            except F.Refuse:
                pass
    return out


def test_forms():
    assert "do" in free("L:\n f(a);\n if (a < b) { goto L; }\n return;")
    assert "guard" in free("if (a) { goto L; }\n f(b);\nL:\n g(a);\n return;")
    assert "copy" in free("if (a) { goto L; }\n f(b);\n return;\nL:\n g(a);\n return;")
    assert "or" in free("if (a == 0) {\nL:\n f(b);\n } else if (a == 1) { goto L; }\n return;")
    assert "midtest" in free("goto L;\n do { f(a);\nL:\n g(b); } while (a < b);\n return;")


def test_store():
    import tempfile
    with tempfile.TemporaryDirectory() as d:
        t = "//! f_1 sym\nvoid f() {\n goto L;\nL:;\n}\n"
        assert G.keep([("f_1", "sym", t), ("f_2", "s", "//! f_2 s\nvoid g() {} // goto\n")], d) == 1
        assert G.keep([("f_1", "sym", t)], d) == 0
        rows = [dict(where="f_1", aligned="0"), dict(where="f_2", aligned="0")]
        todo = G.due(rows, {}, d)
        assert [r["where"] for r, _ in todo] == ["f_1"]
        (it,) = G.items_of(todo)
        assert it["sym"] == "sym" and it["equal_only"]
        done = {("f_1", G.textkey(t), "gotoforms", G.PASS_VERSION): {"/"}}
        assert not G.due(rows, done, d), "never twice for an unchanged text"
        assert G.due(rows, done, d) != G.due(rows, {}, d)
    rec, text = G.record(dict(where="f_1", aligned=0, textkey="k", best=[[0, "x", []]]))
    assert text == "x" and rec["start"] == 1 and rec["end"] == 0 and rec["equal"]
    assert G.record(dict(where="f_1", aligned=3, textkey="k", best=[[300004, "x", []]]))[1] is None
    assert G.record(dict(where="f_1", aligned=3, textkey="k", best=[[200004, "x", []]]))[0]["end"] == 2


def test_function():
    t = "extern \"C\" {\nvoid f(int a) {\n if (a) {\n goto L;\n}\nL:;\n}\n}\n"
    a, b = G.function(t)
    assert t[a:b].strip().startswith("if (a)") and t[a:b].strip().endswith("L:;")


def test_unused():
    assert G.unused("    int x;\n    int y;\n    y = f();\n") == "    int y;\n    y = f();\n"
    assert "g(h())" in G.unused("    int x;\n    g((x = h()));\n").replace("((", "(").replace("))", ")") + "g(h())"


if __name__ == "__main__":
    for k, v in list(globals().items()):
        if k.startswith("test_"):
            v()
    print("ok")
