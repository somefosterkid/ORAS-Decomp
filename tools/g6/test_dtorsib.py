"""tests of tools/g6/dtorsib.py (g6t1062): sibling destructor symbols keep the source's spelling."""
import importlib.util
from pathlib import Path

_spec = importlib.util.spec_from_file_location("dtorsib", Path(__file__).resolve().parent / "dtorsib.py")
dtorsib = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(dtorsib)


def test_mangled():
    assert dtorsib.sibling_symbol("_ZN24Unk_main_vtable_005E1BACD1Ev", "D0") == "_ZN24Unk_main_vtable_005E1BACD0Ev"
    assert dtorsib.sibling_symbol("Unk_DllBattle_vtable_000E518CD2Ev", "D0") == "Unk_DllBattle_vtable_000E518CD0Ev"


def test_at_form():
    assert dtorsib.sibling_symbol("A::~A@D0", "D1") == "A::~A@D1"


def test_not_a_destructor():
    assert dtorsib.sibling_symbol("f_DllBag_0000638C", "D0") is None
    assert dtorsib.sibling_symbol("_ZN3Foo3barEv", "D1") is None


if __name__ == "__main__":
    test_mangled(); test_at_form(); test_not_a_destructor(); print("ok")
