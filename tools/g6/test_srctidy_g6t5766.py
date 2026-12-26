"""srctidy.py (g6t5766): the refused forms and the accepted ones. The compiler is replaced by a fingerprint of the test's choice."""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import srctidy  # noqa: E402

COPY = "extern \"C\" void f(A *self)\n{\n    A *mine = self;\n    g(mine);\n}\n"
BLOCK = "void f(A *self)\n{\n    {\n        s32 count = self->m_1;\n        g(count, count);\n    }\n}\n"


def rules(text, same):
    """the rules faults() reports when taking a form out gives the same code (same) or other code"""
    real = srctidy.Compiler.__call__
    srctidy.Compiler.__call__ = lambda self, items: [[1] if same or t == text else [2] for _, t in items]
    try:
        return sorted(r for _, _, r, _ in srctidy.faults({"a.cpp": (text, None)}))
    finally:
        srctidy.Compiler.__call__ = real


def test_machine_name_refused():
    t = "void f(A *a_1)\n{\n    s32 temp_r0 = g(a_1);\n    h(temp_r0, temp_r0);\n}\n"
    assert rules(t, False).count("machine") == 2


def test_members_and_telling_names_accepted():
    assert rules("void f(A *self)\n{\n    s32 count = self->var_r0;\n    g(count, count, self->m_c);\n}\n", False) == []


def test_unneeded_copy_refused():
    assert "alias" in rules(COPY, True)


def test_needed_copy_wants_a_comment():
    assert "needed" in rules(COPY, False)
    assert rules(COPY.replace("self;\n", "self;  // needed for the match\n"), False) == []


def test_saved_old_value_accepted():
    assert rules("void f(A *self, s32 value)\n{\n    s32 old = value;\n    value = 2;\n    g(old, value);\n}\n", False) == []


def test_bare_block():
    assert rules(BLOCK, True) == ["scope"]
    assert rules(BLOCK, False) == ["needed"]
    assert rules(BLOCK.replace("    {\n", "    {  // needed for the match\n", 1).replace("void f(A *self)\n{  // needed for the match\n", "void f(A *self)\n{\n"), False) == []


def test_case_block_accepted():
    t = "void f(int k)\n{\n    switch (k) {\n    case 1:\n    {\n        s32 count = g();\n        h(count, count);\n    }\n        break;\n    case 2:\n        break;\n    }\n}\n"
    assert rules(t, True) == []


def test_numbered_name_is_never_machine():
    t = "void f()\n{\n    s32 r0 = g();\n    s32 s = 1;\n    h(r0, s);\n}\n"
    assert srctidy.plain_name(t, t, "r0", "S *") != "r0"
    assert srctidy.plain_name("void f()\n{\n    Sb *var_r0 = g();\n    h(var_r0);\n}\n", "Sb *var_r0;", "var_r0", "Sb*") == "value"


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
