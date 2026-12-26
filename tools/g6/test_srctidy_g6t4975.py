"""srctidy.py: the text edits (no compiler)."""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import srctidy  # noqa: E402


def after(text, kind):
    return [c[3] for c in srctidy.candidates(text) if c[1] == kind]


def test_alias_member_address():
    t = "void f(A *self)\n{\n    B *b = &self->m_1;\n    g(b->x, b);\n    h(self->m_1);\n}\n"
    assert after(t, "alias") == ["void f(A *self)\n{\n    g(self->m_1.x, &self->m_1);\n    h(self->m_1);\n}\n"]


def test_telling_name_stays():
    assert after("void f()\n{\n    G *g = &data_1;\n    g->a = 0;\n    g->b = 1;\n}\n", "alias") == []


def test_getter_helper():
    t = "static inline int ihget_a(A *p) { return p->m; }\nvoid f(A *a)\n{\n    g(ihget_a(a));\n}\n"
    assert after(t, "helper") == ["void f(A *a)\n{\n    g(a->m);\n}\n"]


def test_volatile_and_comments_stay():
    t = "void f(int a)\n{\n    volatile int v = a; // keeps the load\n    int c = a; // why\n    g(c);\n}\n"
    out = after(t, "alias")
    assert out == ["void f(int a)\n{\n    volatile int v = a; // keeps the load\n    // why\n    g(a);\n}\n"]


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
