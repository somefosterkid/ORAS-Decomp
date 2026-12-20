#!/usr/bin/env python3
"""g6t735 tests: objcopy.py selftest + the meaning guard on Vec3-pointer stores ('*p = v' is 3 words, 'p->y' is p[1]).
Accepted: a whole Vec3 copy through a retyped Vec3 *p plus member stores = the old float-by-float draft.
Refused: a draft that drops the whole copies (x, y never stored), or turns the member store into a global store."""
import sys, importlib.util
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))


def load(name):
    spec = importlib.util.spec_from_file_location(name + "_t735", str(HERE / (name + ".py")))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


OLD = '''extern "C" void f(float *param_3, float *param_4);
extern "C" void g(float *param_3, float *param_4)
{
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  f(&fStack_20, param_4);
  *param_3 = fStack_20;
  param_3[1] = fStack_1c;
  param_3[2] = fStack_18;
  if (param_4 != (float *)0x0) {
    *param_4 = fStack_20;
    param_4[1] = fStack_1c;
    param_4[2] = fStack_18;
    param_4[2] = fStack_18 * 18.0;
  }
}
'''
NEW = '''extern "C" void f(Vec3 *param_3, Vec3 *param_4);
extern "C" void g(Vec3 *param_3, Vec3 *param_4)
{
  Vec3 vStack_20;
  f(&vStack_20, param_4);
  *param_3 = vStack_20;
  if (param_4 != (Vec3 *)0x0) {
    *param_4 = vStack_20;
    param_4->z = vStack_20.z * 18.0;
  }
}
'''


def main():
    oc = load("objcopy")
    oc.selftest()
    me = load("meaning")
    v, why = me.compare(OLD, NEW)
    assert v == "same", why
    v, why = me.compare(OLD, NEW.replace("  *param_3 = vStack_20;\n", "").replace("    *param_4 = vStack_20;\n", ""))
    assert v == "differ", "dropped whole copies accepted"
    v, why = me.compare(OLD, NEW.replace("    param_4->z = vStack_20.z * 18.0;\n", "    data_00100000 = vStack_20.z;\n"))
    assert v == "differ", "member store turned into a global store accepted"
    print("ok g6t735 (objcopy + Vec3 pointer stores)")


if __name__ == "__main__":
    main()
