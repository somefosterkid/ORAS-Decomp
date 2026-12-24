"""g6t933: autoport_idioms.slot_temps with two slot temps in one function (declaration removal shifted offsets)."""
import importlib.util
from pathlib import Path
_s = importlib.util.spec_from_file_location("autoport_idioms", str(Path(__file__).resolve().parent / "autoport_idioms.py"))
v = importlib.util.module_from_spec(_s)
_s.loader.exec_module(v)

SRC = """void f(Obj *p) {
  code *pcVar1;
  code *pcVar2;
  pcVar1 = p->vtbl->vf1;
  (*pcVar1)(p, (uint)pcVar1, in_r2);
  g();
  pcVar2 = p->vtbl->vf2;
  (*pcVar2)(p, 3);
  return;
}
"""


def test_two_slot_temps():
    t = v.slot_temps(SRC)
    assert "  (*p->vtbl->vf1)(p);\n  g();\n  (*p->vtbl->vf2)(p, 3);\n  return;\n" in t, t
    assert "pcVar" not in t, t


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
