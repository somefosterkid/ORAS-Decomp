"""g6t1028 (tool:varargs0): 0-argument calls of variadic externs the game passes arguments to are meaning-wrong."""
import importlib.util
import sys
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))


def load(name):
    spec = importlib.util.spec_from_file_location(name + "_t1028", HERE / (name + ".py"))
    mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod)
    return mod


PC = {"DllBattle:15F8": {"count": 3, "slots": 3, "src": "matched", "member": 0},
      "DllBattle:1668": {"count": 0, "slots": 0, "src": "matched", "member": 0},
      "DllBattle:1700": {"count": 2, "slots": 2, "src": "call", "member": 0}}
DECL = 'extern "C" s32 sub_DllBattle_000015F8(...);\nextern "C" s32 sub_DllBattle_00001668(...);\n' \
       'extern "C" s32 sub_DllBattle_00001700(...);\n'
BAD = DECL + 's32 f(s32 a) { sub_DllBattle_00001668(); sub_DllBattle_00001700(); return sub_DllBattle_000015F8(); }\n'
GOOD = DECL + 's32 f(s32 a) { sub_DllBattle_00001668(); return sub_DllBattle_000015F8(a, 1, 2); }\n'
CMT = DECL + 's32 f(s32 a) { /* sub_DllBattle_000015F8() */ return sub_DllBattle_000015F8(a, 1, 2); }\n'


class Guard(unittest.TestCase):
    def setUp(self):
        self.gm = load("gamemeaning")
        self.gm._PC = PC

    def test_flagged(self):
        self.assertEqual(self.gm.dropped_args(BAD), ["sub_DllBattle_000015F8"])     # 1668 takes 0, 1700 'call' only

    def test_honest_accepted(self):
        self.assertEqual(self.gm.dropped_args(GOOD), [])
        self.assertEqual(self.gm.dropped_args(CMT), [])
        do, dn = {"dropped": self.gm.dropped_args(BAD)}, {"dropped": self.gm.dropped_args(GOOD)}
        self.assertIsNone(self.gm.text_verdict(do, dn))         # text_verdict(kept, new): restoring the arguments is accepted
        self.assertTrue(self.gm.text_verdict(dn, do).startswith("dropped args"))     # dropping them is refused


class Census(unittest.TestCase):
    def test_zero_calls(self):
        vz = load("varargs0")
        vz._pc = lambda mod, addr: PC.get("%s:%X" % (mod, addr))
        self.assertEqual(vz.zero_calls("DllBattle:0x10", BAD), [("sub_DllBattle_000015F8", 3, "matched")])
        self.assertEqual(vz.zero_calls("DllBattle:0x10", GOOD), [])
        self.assertEqual(vz.zero_calls("DllBattle:0x10", CMT), [])


class Guard2(unittest.TestCase):
    def test_guard_spellings(self):
        ar = load("argrestore")
        one = {"sub_DllBag_00000320"}
        a = "  if (!(M2C_FIELD(p, s32 *, 0x28) == 0)) {\n    _ZdlPv(sub_DllBag_00000320());\n  }\n"
        self.assertEqual(ar.guard2(a, one), "  if (!(M2C_FIELD(p, s32 *, 0x28) == 0)) {\n"
                         "    _ZdlPv(sub_DllBag_00000320(M2C_FIELD(p, s32 *, 0x28)));\n  }\n")
        b = "  if (this->m_14) {\n    v = sub_DllBag_00000320();\n"
        self.assertEqual(ar.guard2(b, one), "  if (this->m_14) {\n    v = sub_DllBag_00000320(this->m_14);\n")
        c = "  if (f(x) != 0) {\n    sub_DllBag_00000320();\n"        # a call in the test: not repeated
        self.assertEqual(ar.guard2(c, one), c)
        d = "  if (x < 3) {\n    sub_DllBag_00000320();\n"            # not a != 0 test
        self.assertEqual(ar.guard2(d, one), d)
        self.assertEqual(ar.guard2(b, set()), b)                         # not a one-argument callee


if __name__ == "__main__":
    unittest.main()
