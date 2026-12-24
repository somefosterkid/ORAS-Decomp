#!/usr/bin/env python3
"""g6t1158: newexpr rewrites on small drafts (no header is written)"""
import importlib.util, os

HERE = os.path.dirname(os.path.abspath(__file__))
spec = importlib.util.spec_from_file_location("newexpr_t", os.path.join(HERE, "newexpr.py"))
nx = importlib.util.module_from_spec(spec)
spec.loader.exec_module(nx)
nx.add_ctor = lambda vt, size, stores: ("include/X.h", "Cls_%s_%X_%d" % (vt, size, len(stores)))

GHIDRA = '''#include "types.h"
void f(int a) {
  undefined4 *p;
  iVar1 = sub_DllField_000001F8(0x24, a);
  if (iVar1 != 0) {
    p = (undefined4 *)sub_DllField_00000C20(iVar1, a);
    *p = 0;
    p[6] = 0;
  }
  else {
    p = (undefined4 *)0x0;
  }
  g(p);
}
'''


def main():
    os.chdir(os.path.join(HERE, '..', '..'))
    new, _ = nx.rewrite(GHIDRA, ["Unk_Y"])
    assert "Cls_Unk_Y_24_1" in new and "else" not in new and "p[6]" not in new and "*p = 0" not in new, new
    try:        # without the game's class a zero vtable store stays refused
        nx.rewrite(GHIDRA)
    except nx.No:
        pass
    else:
        raise AssertionError("zero vtable store accepted without the game's class")
    # an intermediate base: only a base with its own inline constructor chain is accepted
    assert nx.base_stores("Unk_DllField_vtable_001079C4") == {"m_18": "0"}
    assert nx.base_stores("Unk_DllFieldEventPlayer_vtable_00004260") is None
    print("test_newexpr: ok")


if __name__ == "__main__":
    main()
