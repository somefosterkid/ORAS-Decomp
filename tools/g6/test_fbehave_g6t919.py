"""g6t919 (tool:fbehave): behaviour-wrong drafts fixed at the drafter: cause buckets, a module's nameable segments,
byte offsets on untyped globals, the virtual call's object (m2c_arm VTHIS), regfix's shift guard / unshift."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util
import os
import sys
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))


def load(name):
    spec = importlib.util.spec_from_file_location(name + "_t919", HERE / (name + ".py"))
    mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod)
    return mod


class Cause(unittest.TestCase):
    def test_buckets(self):
        bc = load("behavecause")
        at = "callee=003BD2C8%s live=r0r2 g+34 o+34"
        self.assertEqual(bc.cause("callargs", "ev0 r0 3DFCE7BD / 3F800000", at % "*")[0], "vthis")
        self.assertEqual(bc.cause("callargs", "ev1 r2 00000000 / DEAD0000", at % "")[0], "missing")
        self.assertEqual(bc.cause("callargs", "ev0 r1 7E0EFFC8 / 00000000", at % "")[0], "stackobj")
        self.assertEqual(bc.cause("callargs", "ev0 r1 00000003 / 00000000", at % "")[0], "zero")
        self.assertEqual(bc.cause("callargs", "ev3 r2 0000FFFF / FFFFFFFF", at % "")[0], "width")
        self.assertEqual(bc.cause("callargs", "ev0 r1 005EA1B2 / 00000084", at % "")[0], "address")
        self.assertEqual(bc.cause("callargs", "ev1 r1 103A1700 / 103A1704", at % "")[0], "delta")
        self.assertEqual(bc.cause("callargs", "ev1 r1 00000001 / 00000005", at % "")[0], "const")
        self.assertEqual(bc.cause("callargs", "ev0 s0 40249249 / BF800000", at % "")[0], "farg")
        self.assertEqual(bc.cause("stores", "ev0 store at 00000003: 40 / 00", "")[0], "stores")
        self.assertEqual(bc.cause("callargs", "ev0 r0 3DFCE7BD / 3F800000", at % "*")[1], 0x003BD2C8)

    def test_trade(self):
        bc = load("behavecause")
        self.assertTrue(bc.is_trade("equal", "unequal"))
        self.assertTrue(bc.is_trade("weak", "unequal"))
        self.assertFalse(bc.is_trade("partial", "unequal"))      # no divergence found, but not every path ran
        self.assertFalse(bc.is_trade("unequal", "unequal"))
        self.assertFalse(bc.is_trade("equal", "weak"))

    def test_decl_arity(self):
        bc = load("behavecause")
        t = 'extern "C" s32 sub_main_004C86EC(s32, int, int);\nextern "C" int sub_main_00102E08(...);\n'
        self.assertEqual(bc.decl_arity(t, ["sub_main_004C86EC"]), ("sub_main_004C86EC", 3))
        self.assertEqual(bc.decl_arity(t, ["sub_main_00102E08"]), ("sub_main_00102E08", "..."))
        self.assertEqual(bc.decl_arity(t, ["sub_main_00000000"]), (None, None))


class Drafter(unittest.TestCase):
    def test_unk_global_bytes(self):
        m = load("m2c_draft")
        src = ("extern M2C_UNK data_0068FBF0;\nextern s32 data_00600000;\n"
               "    temp_r3 = &data_0068FBF0 + 8;\n"
               "    M2C_FIELD((&data_0068FBF0 + 4), void **, 4) = temp_r3;\n"
               "    x = (u8 *)&data_0068FBF0 + 0x10;\n"
               "    y = &data_00600000 + 4;\n"
               "    z = &data_0068FBF0;\n")
        out = m.unk_global_bytes(src)
        self.assertIn("temp_r3 = (M2C_UNK *)((u8 *)(&data_0068FBF0) + 8);", out)
        self.assertIn("M2C_FIELD(((M2C_UNK *)((u8 *)(&data_0068FBF0) + 4)), void **, 4)", out)
        self.assertIn("x = (u8 *)&data_0068FBF0 + 0x10;", out)        # already bytes
        self.assertIn("y = &data_00600000 + 4;", out)                 # a typed global: ptrscale's job (game evidence)
        self.assertIn("z = &data_0068FBF0;", out)
        self.assertEqual(m.unk_global_bytes("    a = &data_1 + 4;\n"), "    a = &data_1 + 4;\n")

    def test_module_segments(self):
        m = load("m2c_draft")
        if not (m.config_root() / "orig" / "as-rev2" / "romfs" / "DllPssConfig.cro").exists():
            self.skipTest("no dump")
        try:
            segs = m.segments("DllPssConfig")
        except OSError:
            self.skipTest("no manifest")
        self.assertTrue(any(lo <= 0x230C < hi for lo, hi in segs), segs)      # its vtable, in .rodata
        os.environ["G6_MODSEGS"] = "0"
        try:
            m._segs.clear()
            self.assertFalse(any(lo <= 0x230C < hi for lo, hi in m.segments("DllPssConfig")))
        finally:
            del os.environ["G6_MODSEGS"]
            m._segs.clear()

    def test_stub_protos(self):
        m = load("m2c_draft")
        m._PC["d"] = {"DllX:1A0": {"count": 3, "src": "call", "stub": "code.bin:33C4D4"},
                      "DllX:208": {"count": 1, "src": "call", "stub": "code.bin:500000"},
                      "DllX:210": {"count": 1, "src": "call", "stub": "code.bin:500010"},
                      "DllX:300": {"count": 2, "src": "call"}}
        m._PC["r2m"] = {("code.bin", 0x33C2EC): 0x33C4D4}
        m._STUBP["full"] = ({0x33C4D4: "sub_main_0033C4D4", 0x500000: "_ZdlPv", 0x500010: "_ZN3fooEv"},
                            {"sub_main_0033C4D4": "u64 sub_main_0033C4D4(Unk_A *this, s32, s32);",
                             "_ZdlPv": "void _ZdlPv(s32, s32, Unk_B *);", "_ZN3fooEv": "void _ZN3fooEv(s32);"})
        names = {0x1A0: "sub_DllX_000001A0", 0x208: "_ZdlPv", 0x210: "_ZN3fooEv", 0x300: "sub_DllX_00000300",
                 0x400: "sub_DllX_00000400"}
        got = m.stub_protos("DllX", names, "full", {})
        self.assertEqual(got["sub_DllX_000001A0"], "u64 sub_DllX_000001A0(Unk_A *this, s32, s32);")
        self.assertEqual(got["_ZdlPv"], "void _ZdlPv(void *);")        # the name is the prototype, not Ghidra's guess
        self.assertNotIn("_ZN3fooEv", got)
        self.assertNotIn("sub_DllX_00000300", got)                      # not a stub
        self.assertEqual(m.stub_protos("DllX", names, "full", {"sub_DllX_000001A0": "x", "_ZdlPv": "y"}), {})

    def test_vthis_m2c(self):
        import contextlib, io, tempfile
        m = load("m2c_draft")
        if not os.path.isdir(m.M2C):
            self.skipTest("no m2c")
        sys.path.insert(0, m.M2C)
        import m2c_arm
        self.assertTrue(m2c_arm.VTHIS_RE.search("\tblx r2\n"))
        self.assertTrue(m2c_arm.VTHIS_RE.search("\tbx r2\n"))
        self.assertFalse(m2c_arm.VTHIS_RE.search("\tbx lr\n"))
        m2c_arm.install()
        import m2c.main as mm

        def run(asm):
            out = io.StringIO()
            with tempfile.TemporaryDirectory() as d:
                p = Path(d) / "f.s"
                p.write_text(asm)
                with contextlib.redirect_stdout(out):
                    mm.run(mm.parse_flags(["-t", "arm", "--valid-syntax", str(p)]))
            return out.getvalue()
        # the object is loaded, its vtable read through it: the call passes it (was: no argument)
        got = run("glabel f\n\tpush {r4, lr}\n\tmov r4, r0\n\tldr r0, [r4, #4]\n\tldr r2, [r0]\n\tldr r2, [r2, #0xc]\n"
                  "\tblx r2\n\tmov r0, r4\n\tpop {r4, pc}\n")
        self.assertRegex(got, r"\)\(temp_r0\);")
        # the function's own untouched r0 is the object
        got = run("glabel g\n\tpush {r4, lr}\n\tldr r1, [r0]\n\tldr r1, [r1, #8]\n\tblx r1\n\tmov r0, #0\n\tpop {r4, pc}\n")
        self.assertRegex(got, r"\)\(arg0\);")
        # a callback read from another object: r0 is not known to be an argument (unchanged)
        got = run("glabel h\n\tpush {r4, lr}\n\tldr r0, [r0, #4]\n\tldr r2, [r1, #8]\n\tcmp r0, #0\n\tblxne r2\n\tmov r0, #0\n\tpop {r4, pc}\n")
        self.assertNotRegex(got, r"\)\(temp_r0\);")


class ArgCount(unittest.TestCase):
    def test_count_m2c(self):
        import contextlib, io, tempfile
        m = load("m2c_draft")
        if not os.path.isdir(m.M2C):
            self.skipTest("no m2c")
        sys.path.insert(0, m.M2C)
        import m2c_arm
        self.assertTrue(m2c_arm.ARGCOUNT_RE.search("\tbl sub_main_0033C4D4\n"))
        self.assertFalse(m2c_arm.ARGCOUNT_RE.search("\tblx r2\n\tbx lr\n"))
        m2c_arm._counts = {"sub_t919_three": 3, "sub_t919_one": 1}
        m2c_arm.install()
        import m2c.main as mm

        def run(asm):
            out = io.StringIO()
            with tempfile.TemporaryDirectory() as d:
                p = Path(d) / "f.s"
                p.write_text(asm)
                with contextlib.redirect_stdout(out):
                    mm.run(mm.parse_flags(["-t", "arm", "--valid-syntax", str(p)]))
            return out.getvalue()
        try:
            # r2 is read by 'mov r1, r2' (two uses): the game's count keeps it an argument
            got = run("glabel f\n\tpush {r4, lr}\n\tmov r4, r0\n\tmov r2, #1\n\tmov r1, r2\n\tldr r0, [r4, #0x28]\n"
                      "\tbl sub_t919_three\n\tmov r0, #0\n\tpop {r4, pc}\n")
            self.assertRegex(got, r"sub_t919_three\(.*0x28\), 1, 1\);")
            # r0 is compared before the call
            got = run("glabel g\n\tpush {r4, lr}\n\tmov r4, r0\n\tldr r0, [r4, #0x30]\n\tcmp r0, #0\n\tblne sub_t919_one\n"
                      "\tmov r0, #0\n\tpop {r4, pc}\n")
            self.assertRegex(got, r"sub_t919_one\(\w+\);")
            # no count: m2c's own rule (unchanged)
            got = run("glabel h\n\tpush {r4, lr}\n\tmov r4, r0\n\tldr r0, [r4, #0x30]\n\tcmp r0, #0\n\tblne sub_t919_none\n"
                      "\tmov r0, #0\n\tpop {r4, pc}\n")
            self.assertRegex(got, r"sub_t919_none\(\);")
        finally:
            m2c_arm._counts = None


class Shift(unittest.TestCase):
    def test_guard(self):
        rf = load("regfix")
        self.assertTrue(rf.shift_refused("shift0.1", ["s32 unused", "s32 arg0", "s32 arg1"], frozenset(["r0", "r1"])))
        self.assertFalse(rf.shift_refused("shift0.1", ["s32 unused", "s32 arg0"], frozenset(["r1"])))
        self.assertFalse(rf.shift_refused("shift0.1", ["s32 unused", "s32 arg0"], None))
        self.assertTrue(rf.shift_refused("shift1.2", ["s32 a", "s32 unused", "s32 unused1", "s32 b"], frozenset(["r0", "r2"])))
        self.assertFalse(rf.shift_refused("argfill", ["s32 arg0", "s32 arg1"], frozenset(["r0"])))

    def test_variants(self):
        rf = load("regfix")
        text = ('//! 0x00000000 sub_main_00000000\nextern "C" s32 sub_main_00000000(s32 unused, s32 arg0, s32 arg1) {\n'
                '    return arg0 + arg1;\n}\n')
        rf._ENTRY["0x00000000"] = frozenset(["r0", "r1"])        # the game reads r0: the filler is wrong
        v = dict(rf.variants(text))
        self.assertIn("unshift", v)
        self.assertIn("sub_main_00000000(s32 arg0, s32 arg1)", v["unshift"])
        plain = v["unshift"]
        self.assertNotIn("shift0.1", dict(rf.variants(plain)))
        rf._ENTRY["0x00000000"] = frozenset(["r1", "r2"])        # the game never reads r0: both stay possible
        self.assertIn("shift0.1", dict(rf.variants(plain)))
        self.assertNotIn("unshift", dict(rf.variants(text)))


if __name__ == "__main__":
    unittest.main()
