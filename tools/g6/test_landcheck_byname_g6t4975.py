"""landcheck.byname (g6t4975): refused and accepted forms."""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import landcheck as K  # noqa: E402


class Batch:
    def __init__(self, text):
        self.text = {"src/main/x.cpp": text}

    def isnew(self, rel, off):
        return True


def rules(text):
    out = []
    K.byname(Batch(text), out)
    return sorted(o[2] for o in out)


def test_refused():
    assert rules("void f(int *a) {\n    sub_DllField_00001760(a, 0);\n}\n") == ["runtime"]
    assert rules("extern s32 sub_0039D358;\n") == ["asdata"]
    assert rules("void f() {\n    T *mem = new (heap) T;\n    if (mem != 0) mem = sub_003B7B9C(mem, 1);\n}\n") == ["ctor"]
    assert rules("static inline int ihget_a(A *p) { return p->m; }\n") == ["ihget"]


def test_accepted():
    assert rules("void f(int *a) {\n    delete[] a;\n    sub_00100004(a);\n}\n") == []
    assert rules("void f() {\n    T *mem = new (heap) T;\n    sub_003B7B9C(mem, 1);\n}\n") == []
    assert rules("extern \"C\" void sub_0039D358(void *);\nvoid f() { g(&sub_0039D358); }\n") == []


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
