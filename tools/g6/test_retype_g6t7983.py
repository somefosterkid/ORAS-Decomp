"""retype.py: the text of a rename, and which symbol changes a rename explains"""
import sys
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent)]
import retype as R

def test_plain():
    t = '#include "Unk_A.h"\n//! 0x1 _ZN5Unk_A1fEv\nUnk_A *f(Unk_AB *b); // Unk_A\nconst char *s = "Unk_A";\n'
    n = R.mark(R.rename_in(t, "Unk_A", "Pane"), "Unk_A", "Pane")
    assert n == '#include "Unk_A.h"\n//! 0x1 _ZN4Pane1fEv\nPane *f(Unk_AB *b); // Pane\nconst char *s = "Unk_A";\n'

def test_namespace():
    n = R.rename_in("class Unk_A;\nUnk_A::Unk_A() {}\nUnk_A::~Unk_A() {}\nvoid g(Unk_A *a);\n", "Unk_A", "app::B")
    assert n == "namespace app { class B; }\napp::B::B() {}\napp::B::~B() {}\nvoid g(app::B *a);\n"
    n = R.rename_in("class Unk_A {\n    ~Unk_A();\n};\n", "Unk_A", "app::B")
    assert n == "namespace app {\nclass B {\n    ~B();\n};\n}\n"

def test_symbols():
    p = ("_ZN5Unk_AC1Ev", "_ZN3app1BC1Ev")
    assert R.true_names({p}, [("Unk_A", "app::B")], []) == []
    assert R.true_names({p}, [("Unk_C", "app::B")], [])         # not the renamed class: refused
    assert R.compare([("t", b"1", [])], [("t", b"2", [])]) is None

if __name__ == "__main__":
    test_plain(); test_namespace(); test_symbols(); print("ok")
