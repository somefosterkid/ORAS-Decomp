"""g6t1425 lesson fold: fm_show pairs the listings by content and names pool literals; clusters guards main()."""
import ast, difflib, itertools, re
from pathlib import Path

HERE = Path(__file__).resolve().parent


def helpers():
    tree = ast.parse((HERE / "fm_show.py").read_text())
    ns = {"difflib": difflib, "itertools": itertools, "re": re}
    want = {"key", "pair", "differs", "literal"}
    exec(compile(ast.Module([n for n in tree.body if isinstance(n, ast.FunctionDef) and n.name in want], []), "fm_show", "exec"), ns)
    return ns


def test_pair_keeps_lines_after_an_insert():
    h = helpers()
    g = [(0, "mov r4, r0"), (4, "bl #0x100"), (8, "beq #0x20"), (16, "bx lr")]      # a pool word at 12
    m = [(0, "mov r4, r0"), (4, "mov r5, r1"), (8, "bl #0x100"), (12, "beq #0x24"), (16, "bx lr")]
    rows = h["pair"](g, m)
    assert [a is None for a, _ in rows] == [False, True, False, False, False]
    assert sum(h["differs"](a, b) for a, b in rows) == 1
    assert h["differs"]((8, "beq #0x20"), (8, "beq #0x24"))     # same place: a wrong branch target still shows


def test_literal():
    class Image:
        def word(self, at):
            assert at == 0x1018
            return 0x3F800000
    lit = helpers()["literal"]
    assert lit(Image(), 0x1000, 0x40, 0, "ldr r0, [pc, #0x10]") == "  ; =0x3F800000"
    assert lit(Image(), 0x1000, 0x40, 0, "ldr r0, [r1, #0x10]") == ""


def test_clusters_guard():
    assert 'if __name__ == "__main__":' in (HERE / "clusters.py").read_text()


if __name__ == "__main__":
    for name, fn in list(globals().items()):
        if name.startswith("test_"):
            fn()
    print("ok")
