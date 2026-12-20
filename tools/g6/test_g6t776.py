"""g6t776: m2c compile coverage drafter repairs (argfix167 classes), one test per class."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util
import os
import sys
import unittest

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)


def _load(name):
    spec = importlib.util.spec_from_file_location(name, os.path.join(HERE, name + ".py"))
    mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod)
    return mod


A = _load("argfix167")
E167 = '"x.cpp", line %d: Error:  #167: argument of type "%s" is incompatible with parameter of type "%s"'


class M2cField167(unittest.TestCase):
    def test_field_read_as_param_type(self):
        """g6t765/g6t776: M2C_FIELD(base, s32 *, off) passed to a pointer parameter is read with that pointer type"""
        src = ('extern "C" void *sub_A(void *self);  // D1 (d0fix)\n'
               'void f(u8 *arg0) {\n'
               '    operator delete(sub_A(M2C_FIELD(arg0, s32 *, 0x134)));\n}\n')
        t, n = A.fix(src, E167 % (3, "s32", "void *"))
        self.assertEqual(n, 1)
        self.assertIn("operator delete(sub_A(M2C_FIELD(arg0, void **, 0x134)));", t)
        self.assertNotIn("(int)", t)

    def test_decl_with_line_comment(self):
        """g6t776: a declaration followed by a // note (m2c_draft's shared-prototype lines) is a declaration"""
        src = 'extern "C" s32 sub_B(void *a0, s32 a1);  // D1 (d0fix)\n'
        self.assertIn("sub_B", {m.group(2) for m in A.DECL.finditer(src)})

    def test_field_not_whole_argument(self):
        """an argument that only contains a field read (field + k) is not re-spelled by this case"""
        src = ('extern "C" void sub_A(void *self);\n'
               'void f(u8 *arg0) {\n'
               '    sub_A(M2C_FIELD(arg0, s32 *, 0x10) + 4);\n}\n')
        t, n = A.fix(src, E167 % (3, "s32", "void *"))
        self.assertEqual(n, 0)

    def test_nested_call_return(self):
        """g6t776: a guessed integer return passed to a pointer parameter: the draft's own declaration returns the pointer"""
        src = ('extern "C" s32 sub_DllField_000001F8(u32 size, void* heap);\n'
               'extern "C" s32 sub_DllField_0FFF0C18(s32);\n'
               'void f(s32 temp_r7) {\n'
               '    temp_r0 = sub_DllField_000001F8(0x58, sub_DllField_0FFF0C18(temp_r7));\n}\n')
        t, n = A.fix(src, E167 % (4, "s32", "void *"))
        self.assertEqual(n, 1)
        self.assertIn('extern "C" void *sub_DllField_0FFF0C18(s32);', t)
        self.assertIn("sub_DllField_000001F8(0x58, sub_DllField_0FFF0C18(temp_r7));", t)

    def test_nested_call_shared_header_kept(self):
        """a callee the shared headers declare keeps its prototype (protofix's job, not the drafter's)"""
        A._shared_saved = A._shared
        A._shared = lambda name: True
        try:
            src = ('extern "C" s32 sub_A(void *p);\nextern "C" s32 sub_B(s32);\nvoid f(s32 q) {\n    sub_A(sub_B(q));\n}\n')
            self.assertEqual(A.fix(src, E167 % (4, "s32", "void *"))[1], 0)
        finally:
            A._shared = A._shared_saved

    def test_deref_field(self):
        """g6t776: *M2C_FIELD(base, s32 **, off) passed to a pointer parameter reads the slot as P *"""
        src = 'extern "C" void sub_A(void *p);\nvoid f(u8 *arg1) {\n    sub_A(*M2C_FIELD(arg1, s32 **, 0x14));\n}\n'
        t, n = A.fix(src, E167 % (3, "s32", "void *"))
        self.assertEqual(n, 1)
        self.assertIn("sub_A(*M2C_FIELD(arg1, void ***, 0x14));", t)

    def test_two_locals_one_line(self):
        """g6t776: "s32 temp_r0; u8 *temp_r0_p;" declares both; the pointer passed to a guessed int parameter retypes the extern"""
        src = ('extern "C" u64 sub_A(s32, u8);\nvoid f(u8 *arg0, u8 *arg1) {\n    s32 temp_r0; u8 *temp_r0_p;\n'
               '    temp_r0_p = arg0 + 0x20C;\n    sub_A(temp_r0_p, M2C_FIELD(arg1, u8 *, 0x19));\n}\n')
        self.assertEqual(A.types_of(src).get("temp_r0_p"), "u8 *")
        t, n = A.fix(src, E167 % (5, "u8 *", "s32"))
        self.assertEqual(n, 1)
        self.assertIn('extern "C" u64 sub_A(u8 *, u8);', t)


class Blockers(unittest.TestCase):
    def test_blockers(self):
        """g6t776: m2c_cover --blockers: the best context draft per function, single-class blockers counted"""
        import tempfile
        C = _load("m2c_cover")
        d = tempfile.mkdtemp()
        e = '"x.cpp", line 1: Error:  #%s: %s'
        for f, log in (("DllA_00000100.cpp", e % ("75", "operand of \"*\" must be a pointer") + "\n" + e % ("20", "x")),
                       ("DllA_00000100_this.cpp", e % ("75", "operand of \"*\" must be a pointer")),
                       ("DllA_00000200.cpp", e % ("167", 'argument of type "s32" is incompatible with parameter of type "void *"'))):
            open(os.path.join(d, f), "w").write("x;\n")
            open(os.path.join(d, f + ".err"), "w").write(log)
        bl = C.blockers(d)
        self.assertEqual(sorted(bl), ["DllA_00000100", "DllA_00000200"])
        self.assertEqual(bl["DllA_00000100"][0], "DllA_00000100_this.cpp")
        single, anyc = C.blocker_report(d)
        self.assertEqual(single["#75"], 1)
        self.assertEqual(single["#167 int->ptr"], 1)


class SlotArray(unittest.TestCase):
    def test_slot_dim(self):
        """g6t776: an undeclared slot m2c indexes as an array is declared as one, sized to its offsets / next slot"""
        sys.path.insert(0, os.path.dirname(HERE))
        M = _load("m2c_draft")
        c = ("void f(s32 arg1, s32 arg2) {\n    s32 sp78;\n    M2C_FIELD(&sp70[0], s32 *, 0) = arg1;\n"
             "    M2C_FIELD(&sp70[0], s32 *, 4) = arg2;\n    g((&sp70[0])[arg1]);\n    sp78 = 1;\n}\n")
        self.assertEqual(M.slot_dim(c, "sp70", "s32"), "[2]")
        self.assertEqual(M.slot_dim(c.replace("sp78", "sp90"), "sp70", "s32"), "[8]")
        self.assertEqual(M.slot_dim("    x = sp10 + 1;\n", "sp10", "s32"), "")
        out = M.declare_slots(c, "f")
        self.assertIn("    s32 sp70[2];\n", out)


class OfferAligned(unittest.TestCase):
    def test_prewarm_aligned(self):
        """g6t776: a words-only offer that keeps() would take is judged for aligned first; keeps() then refuses it"""
        B = _load("bestof")
        old = {"where": "W:0x10", "status": "differ", "diffs": "390", "aligned": "118", "key": "k_old", "origin": "permbest",
               "size": "1528", "path": ""}
        text = "//! W:0x10 f\nvoid f() {}\n"
        B.table = lambda: {"W:0x10": old}
        seen = []

        def fake_judge(items, tag="x"):
            seen.append(items[0][0])
            B.ALIGNED[(items[0][0], B._key(items[0][2]))] = 172
            return [None]
        B.judge = fake_judge
        if not B.keeps(old, "m2c", "differ", 382, None):
            self.skipTest("keep rule changed: a words-closer offer without aligned is no longer kept")
        self.assertEqual(B.prewarm_aligned([("W:0x10", "differ", 382, 1468, text)], "m2c"), 1)
        self.assertEqual(seen, ["W:0x10"])
        self.assertFalse(B.keeps(old, "m2c", "differ", 382, B.ALIGNED[("W:0x10", B._key(text))]))
        self.assertEqual(B.prewarm_aligned([("W:0x10", "differ", 382, 1468, text)], "m2c"), 0)     # judged once


if __name__ == "__main__":
    unittest.main()
