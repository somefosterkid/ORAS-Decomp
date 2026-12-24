"""g6t1212: shadowed local prototypes, untyped-pointer retyping, Ghidra casts and misnamed classes at typed callees"""
import sys, unittest
from pathlib import Path
H = Path(__file__).resolve().parent
sys.path[:0] = [str(H), str(H.parent), str(H.parents[1] / "scripts")]
import fieldretype as F, landlint as L

class T(unittest.TestCase):
    def test_drop_shadowed(self):
        t = 'extern "C" int sub_A_00000010(...);\nextern "C" int sub_A_00000020(int);\nint f() { return sub_A_00000010(1); }\n'
        log = '"x.cpp", line 1: Error:  #311: cannot overload functions distinguished by return type alone\n  extern "C" int sub_A_00000010(...);\n                 ^\n'
        new, got = L.drop_shadowed(t, log, "x.cpp")
        self.assertEqual(got, ["sub_A_00000010"]); self.assertIn("sub_A_00000020(int);", new); self.assertIn("return sub_A_00000010(1)", new)
        self.assertEqual(L.drop_shadowed(t, "", "x.cpp"), (t, []))
    def test_definition_stays(self):
        t = 'extern "C" int sub_A_00000010(int a) {\n return a;\n}\n'
        log = '"x.cpp", line 1: Error:  #311: x\n  extern "C" int sub_A_00000010(int a) {\n ^\n'
        self.assertEqual(L.drop_shadowed(t, log, "x.cpp"), (t, []))
    def test_wanted(self):
        self.assertEqual(F.wanted("167", ["void *", "Foo *"]), ("Foo *", "caret"))
        self.assertIsNone(F.wanted("167", ["Bar *", "Foo *"]))
        self.assertIsNone(F.wanted("167", ["void *", "Unk_sub_00100000_Arg0 *"]))
    def test_uncast(self):
        self.assertEqual(F.uncast("f(0x42,(X *)0x1);", "167", ["X *", "s32"], 7), "f(0x42,0x1);")
        self.assertIsNone(F.uncast("f(0x42,(X *)p);", "167", ["X *", "s32"], 7))        # a pointer never becomes an int
        self.assertIsNone(F.uncast("f((u8 *)(p + 4));", "167", ["u8 *", "Foo *"], 2))
    def test_unclass(self):
        s = "void sub_1(int a, Foo *b) {\n g(a, b);\n}\n"
        self.assertIn("u32 b", F.unclass(s, 30, " g(a, b);", 6, ["Foo *", "u32"]))
        self.assertIsNone(F.unclass(s.replace("g(a", "b->x; g(a"), 30, " g(a, b);", 6, ["Foo *", "u32"]))
    def test_mangled_param_stays(self):
        self.assertIsNone(F.retype_local("void Foo_run(u8 *a) {\n g(a);", 23, "a", "Foo *"))

if __name__ == "__main__":
    unittest.main()
