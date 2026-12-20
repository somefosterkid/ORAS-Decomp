"""g6t852: m2c_draft.protos stack arguments (config/g6/stackargs.tsv) and the stk context mode."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util
import sys
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
spec = importlib.util.spec_from_file_location("m2c_draft_t852", HERE / "m2c_draft.py")
m = importlib.util.module_from_spec(spec)
spec.loader.exec_module(m)

SIGS = {0x100: ("s32", ["s32", "s32", "s32", "s32"], False),     # 4 + 2 stack
        0x200: ("void", ["s32", "f32"], False),                    # a float: other core count, left alone
        0x300: ("void", ["s32"], False)}                           # no stack arguments


class T(unittest.TestCase):
    def setUp(self):
        self.saved = {k: getattr(m, k) for k in ("gh_sig", "this_all", "layouts", "types_context", "externs", "_paramcount", "_pckey", "layoutunify")}
        self.gt = (m.ghidra_types.protos, m.ghidra_types.typeinfer_params, m.g6protos.params)
        m.gh_sig = lambda mod, start: SIGS.get(start)
        m.this_all = lambda: {}
        m.layouts = lambda: {}
        m.types_context = lambda: {}
        m.externs = lambda mod, names: {}
        m._paramcount = lambda: {}
        m._pckey = lambda mod, start: "%s:%X" % (mod, start)
        m.layoutunify = lambda: ({}, {})
        m.ghidra_types.protos = lambda mod: {}
        m.ghidra_types.typeinfer_params = lambda: {}
        m.g6protos.params = lambda name, mod: None
        m._PC["s"] = {"M:100": 2, "M:200": 1}

    def tearDown(self):
        for k, v in self.saved.items():
            setattr(m, k, v)
        m.ghidra_types.protos, m.ghidra_types.typeinfer_params, m.g6protos.params = self.gt
        m._PC.pop("s", None)

    def test_full_and_stk(self):
        names = {0x100: "sub_100", 0x200: "sub_200", 0x300: "sub_300"}
        full = m.protos("M", names, "full")
        self.assertEqual(full["sub_100"], "s32 sub_100(s32, s32, s32, s32, s32, s32);")
        self.assertEqual(full["sub_200"], "void sub_200(s32, f32);")
        self.assertEqual(full["sub_300"], "void sub_300(s32);")
        stk = m.protos("M", names, "stk")
        self.assertEqual(set(stk), {"sub_100"})

    def test_flag_off(self):
        m.STACKARGS = False
        try:
            self.assertEqual(m.protos("M", {0x100: "sub_100"}, "full")["sub_100"], "s32 sub_100(s32, s32, s32, s32);")
            self.assertEqual(m.protos("M", {0x100: "sub_100"}, "stk"), {})
        finally:
            m.STACKARGS = True


if __name__ == "__main__":
    unittest.main()
