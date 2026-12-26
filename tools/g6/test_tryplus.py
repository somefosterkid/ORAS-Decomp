import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import tryall
import tryplus


def test_rules():
    src = "//@rule: $1->m = $2; => set($1, $2);\n//@rule all: s32 => u32\ns32 a; s32 b;\n// p->m = 9;\nif (x) { q->r->m = g(1, 2) || h[0]; }\n"
    text, notes = tryplus.rules(src)
    assert not notes and "// p->m = 9;" in text and "//@rule" not in text
    versions, total, _, _ = tryall.expand(text)
    assert total == 4        # one place on/off, all s32 together
    got = {t for _, _, t in versions}
    assert any("set(q->r, g(1, 2) || h[0]);" in t and "u32 a; u32 b;" in t for t in got)
    assert any("q->r->m = g(1, 2) || h[0];" in t and "s32 a; s32 b;" in t for t in got)
    # an expression is taken whole, a repeated $1 must be the same, no match across a choice
    text, _ = tryplus.rules("//@rule: $1 * 2 => $1 << 1\nx = a + b * 2;\n")
    assert "[[rule1_1: a + b * 2 || a + b << 1]]" not in text
    assert tryplus.rules("//@rule: $1 + $1 => 2 * $1\nx = f(a + b);\n")[1]
    assert tryplus.rules("//@rule: a $1 b => c\n[[a || b]]\n")[1]


def test_flags_choice():
    text, sets = tryplus.flags_in("//@flags: [[default || O2]]\nint x;\n")
    assert sets == ["default", "O2"]
    got = [t for _, _, t in tryall.expand(text)[0]]
    assert got == ["int x;\n", "//@flags: O2\nint x;\n"]
    assert tryall.flags_of("//@flags: default\n") == tryall.flags_of("")


def test_lines_and_helpers():
    text = "[[h: static inline int h(int a) {\n    return a;\n}\n || ]]\nint f(int x) {\n    return [[h: h(x) || x]];\n}\n"
    got = [t for _, _, t in tryall.expand(text)[0]]
    assert len(got) == 2 and "static inline" in got[0] and "h(x)" in got[0] and "inline" not in got[1]


def test_try_type():
    with tempfile.TemporaryDirectory() as td:
        root = Path(td)
        (root / "include/D").mkdir(parents=True)
        (root / "src").mkdir()
        h = root / "include/D/C.h"
        h.write_text("class C {\npublic:\n    s32 m_4; // x\n    void f(s32 a);\n};\n")
        (root / "include/D/o.h").write_text("")
        (root / "src/u.cpp").write_text('#include "D/C.h"\n')
        src = '//@try-type: C::m_4 s32 || f32\n//@try-type: C::m_4x s32\n#include "D/C.h"\n'
        text, types = tryplus.type_choices(src.replace("//@try-type: C::m_4x s32\n", ""), root, root / "ov")
        (name, target, header, alts), = types
        assert "try-type" not in text and [a for a, _ in alts] == ["s32", "f32"]
        ov = Path(alts[1][1])
        assert "f32 m_4; // x" in (ov / "D/C.h").read_text() and (ov / "D/o.h").is_symlink() and "s32 m_4" in h.read_text()
        span = tryplus.declared(h.read_text(), "C::f")
        assert span and span[2] == "prototype" and h.read_text()[span[0]:span[1]] == "void f(s32 a)"
        assert tryplus.Includes(root).users(str(h)) == [str(root / "src/u.cpp")]


def test_forms_leave_marks_alone():
    text = "a = 1; b = 2;"
    assert tryplus.unmarked(text, "a = 1; b = 3;", [(0, 6)]) == [(0, 6)]
    assert tryplus.unmarked(text, "a = 7; b = 2;", [(0, 6)]) is None
    assert tryplus.unmarked(text, "int q; a = 1; b = 2;", [(0, 6)]) == [(7, 13)]
    assert tryplus.strip_marks("x\x04ab\x05y") == ("xaby", [(1, 3)])

    class Fake:
        FIXED = tryall.re.compile(r"\bgoto\b")
        children = staticmethod(lambda t: [("marked", t.replace("a = 1", "a = 9")), ("goto", t + " goto x;"),
                                           ("free", t.replace("b = 2", "b = 3"))])
        adapt = staticmethod(lambda t: t)

    real, tryplus.formgen = tryplus.formgen, lambda: Fake
    try:
        def run(versions):
            return {t: (0 if "b = 3" in t else 1, 0 if "b = 3" in t else 1, t, None) for _, _, t in versions}

        out, n, _ = tryplus.forms([({}, set(), text, [(0, 6)], (1, 1, "k", None))], run, tryall.score, 10)
        assert n == 1 and out[0][3] == "a = 1; b = 3;" and out[0][4] == ["free"]
    finally:
        tryplus.formgen = real


def test_generator():
    with tempfile.TemporaryDirectory() as td:
        p = Path(td) / "g.py"
        p.write_text("def forms():\n    print('noise')\n    yield 'a'\n    yield 'b'\n    while True:\n        pass\n")
        got, note = tryplus.generate(str(p), 10, secs=3)
        assert got == ["a", "b"] and "stopped" in note


if __name__ == "__main__":
    for name, test in list(globals().items()):
        if name.startswith("test_"):
            test()
            print("ok", name)
