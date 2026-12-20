"""g6t1011: ctorgen gen --keepm2c (other pointers keep M2C_FIELD; this and its aliases never) and ll_cast's
#167 cast of a member address.  python3 -I tools/g6/test_ctorgen_g6t1011.py"""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("orig")  # skip cleanly without the prerequisites
import os, sys, tempfile, unittest
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE.parent), str(HERE)]
os.environ.setdefault("MATCH_VERSION", "as-rev2")

MB = ("/*\n * This header contains macros emitted by m2c\n */\n"
      "#define M2C_FIELD(expr, type, offset) (*(type)((char *)(expr) + (offset)))\n#define M2C_TAS_B(a) (0)\n")
DRAFT = ('//! 0x003BCEB4 sub_main_003BCEB4\n#include "types.h"\n' + MB +
         'extern "C" u8 *sub_main_003BAFB4(s32 **arg0);\nextern "C" s32 sub_main_003BB1D4(s32 **arg0);\n'
         "extern s32 data_005DEA44;\n\n"
         'extern "C" void sub_main_003BCEB4(s32 **arg0) {\n    u8 *temp_r0;\n%s    *arg0 = &data_005DEA44;\n'
         "    temp_r0 = sub_main_003BAFB4(arg0);\n    M2C_FIELD(%s, s32 *, 4) = 0;\n    sub_main_003BB1D4(arg0);\n}\n")


def run_gen(text, keep):
    import ctorgen
    with tempfile.TemporaryDirectory() as d:
        p = os.path.join(d, "d.cpp")
        Path(p).write_text(text)
        lst = os.path.join(d, "l.tsv")
        Path(lst).write_text("0x003BCEB4\tx\t%s\n" % p)
        a = type("A", (), {"list": lst, "out": os.path.join(d, "o"), "fields": False, "keepm2c": keep})()
        ctorgen.gen(a)
        g = Path(d, "o", "gen.tsv").read_text()
        return g + "".join(Path(l.split("\t")[2]).read_text() for l in g.splitlines() if l.split("\t")[1] == "variant")


class KeepM2C(unittest.TestCase):
    def test_other_pointer_kept(self):
        txt = DRAFT % ("", "temp_r0")
        self.assertIn("M2C_ macro left", run_gen(txt, False))
        out = run_gen(txt, True)
        self.assertIn("variant", out)
        self.assertIn("~Unk_main_vtable_005DEC34()", out)
        self.assertIn("M2C_FIELD(temp_r0, s32 *, 4) = 0;", out)
        self.assertIn("#define M2C_FIELD", out)
        self.assertNotIn("= &data_005DEA44", out)

    def test_alias_of_this_refused(self):
        txt = DRAFT % ("    s32 **temp_r1;\n    temp_r1 = arg0;\n", "temp_r1")
        out = run_gen(txt, True)     # rebase (g6t1011): the alias of this is this, so its store is the member
        self.assertIn("    m_4 = 0;", out)
        self.assertNotIn("temp_r1", out)
        txt = DRAFT % ("    s32 **temp_r1;\n    temp_r1 = arg0;\n    temp_r1 = temp_r1 + 1;\n", "temp_r1")
        out = run_gen(txt, True)     # reassigned: no alias, raw offsets past this stay refused
        self.assertIn("M2C_ macro left", out)
        self.assertNotIn("\tvariant\t", out)


class LlCastAddr(unittest.TestCase):
    def test_member_address_cast(self):
        import ll_cast
        src = 'extern "C" s32 f(s32 **);\nvoid C::g() {\n    f(&m_c);\n}\n'
        log = 'x.cpp", line 3: Error:  #167: argument of type "u32 *" is incompatible with parameter of type "s32 **"\n'
        new, n = ll_cast.repair(src, log, {})
        self.assertEqual(n, 1)
        self.assertIn("f((s32 **)(&m_c));", new)

    def test_int_expression_not_cast(self):
        import ll_cast
        src = 'extern "C" s32 f(s32 **);\nvoid C::g() {\n    f(m_c + 4);\n}\n'
        log = 'x.cpp", line 3: Error:  #167: argument of type "u32 *" is incompatible with parameter of type "s32 **"\n'
        self.assertEqual(ll_cast.repair(src, log, {})[1], 0)

    def test_int_local_into_pointer_member(self):
        import ll_cast
        src = 'void C::g() {\n    s32 temp_r0;\n    temp_r0 = f();\n    m_p = temp_r0;\n}\n'
        log = 'x.cpp", line 4: Error:  #513: a value of type "s32" cannot be assigned to an entity of type "void *"\n'
        new, n = ll_cast.repair(src, log, {})
        self.assertEqual(n, 1)
        self.assertIn("    void *temp_r0;", new)

    def test_this_argument_cast(self):
        import ll_cast
        src = 'extern "C" s32 f(u8 *);\nvoid C::g() {\n    f(this);\n}\n'
        log = 'x.cpp", line 3: Error:  #167: argument of type "C *" is incompatible with parameter of type "u8 *"\n'
        new, n = ll_cast.repair(src, log, {})
        self.assertEqual(n, 1)
        self.assertIn("f((u8 *)(this));", new)


class SplitPads(unittest.TestCase):
    def test_split_keeps_layout(self):
        import ctorgen, re
        with tempfile.TemporaryDirectory() as d:
            h = Path(d, "Unk_P.h")
            h.write_text("class Unk_P {\npublic:\n    virtual void vf0();\n    u8 unk_4[0xC];\n};\n")
            old_ct, old_hu, old_root = ctorgen.class_text, ctorgen._header_users, ctorgen.ROOT
            ctorgen.class_text = lambda n: (h, re.search(r"^(?:class|struct) %s\b([^{;]*)\{(.*?)^\};" % n, h.read_text(), re.M | re.S))
            ctorgen._header_users = lambda: {}
            ctorgen.ROOT = Path(d).parent
            Path(d, "include").mkdir()
            try:
                ctorgen.ROOT = Path(d)
                h2 = Path(d, "include", "Unk_P.h"); h2.write_text(h.read_text()); h = h2
                done = ctorgen.split_pads({"Unk_P": {8: (4, "s32"), 6: (4, "s32")}})
                self.assertEqual(len(done), 1)       # +6 is not word aligned
                L = ctorgen.layout("Unk_P")
                self.assertEqual(L["size"], 16)
                self.assertIn("s32 m_8;", h.read_text())
                self.assertIn("u8 unk_4[0x4];", h.read_text())
                self.assertIn("u8 unk_C[0x4];", h.read_text())
            finally:
                ctorgen.class_text, ctorgen._header_users, ctorgen.ROOT = old_ct, old_hu, old_root
                ctorgen._lay.clear()


class Rebase(unittest.TestCase):
    def test_alias_and_base_ctor_result(self):
        import ctorgen
        b = "    u8* x = arg0;\n    M2C_FIELD(x, s32 **, 0) = &data_1;\n    M2C_FIELD(x, s32 *, 4) = 0;\n"
        r = ctorgen.rebase(b, "arg0", "code.bin", {})
        self.assertEqual(r, "    M2C_FIELD(arg0, s32 **, 0) = &data_1;\n    M2C_FIELD(arg0, s32 *, 4) = 0;\n")
        CT = {("code.bin", 0x0017874C): {"kind": "ctor"}}
        b = "    u8 *temp_r0;\n    temp_r0 = sub_main_0017874C(arg0, 3);\n    M2C_FIELD(temp_r0, s32 *, 0x60) = 0;\n"
        r = ctorgen.rebase(b, "arg0", "code.bin", CT)
        self.assertEqual(r, "    sub_main_0017874C(arg0, 3);\n    M2C_FIELD(arg0, s32 *, 0x60) = 0;\n")

    def test_not_a_ctor_or_reassigned(self):
        import ctorgen
        b = "    u8 *temp_r0;\n    temp_r0 = sub_main_0017874C(arg0);\n    M2C_FIELD(temp_r0, s32 *, 0x60) = 0;\n"
        self.assertEqual(ctorgen.rebase(b, "arg0", "code.bin", {}), b)
        b = "    u8 *x = arg0;\n    x = x + 4;\n    *x = 0;\n"
        self.assertEqual(ctorgen.rebase(b, "arg0", "code.bin", {}), b)


class ThisDerived(unittest.TestCase):
    def test_back_from_member_refused_member_pointer_ok(self):
        import ctorgen
        bad = "    x = (u8 *)(&m_20);\n    y = x - 0x20;\n    M2C_FIELD(y, s32 **, 0) = 0;\n"
        self.assertTrue(ctorgen.this_derived_field(bad))
        self.assertTrue(ctorgen.this_derived_field("    y = (u8 *)this;\n    M2C_FIELD(y, s32 *, 4) = 0;\n"))
        ok = "    x = (u8 *)(&m_10);\n    M2C_FIELD(x, s32 *, 4) = 0;\n    z = m_14;\n    M2C_FIELD(z, s32 *, 0) = 0;\n"
        self.assertFalse(ctorgen.this_derived_field(ok))
        self.assertFalse(ctorgen.this_derived_field("    t = sub_main_1(this);\n    M2C_FIELD(t, s32 *, 4) = 0;\n"))


class DeclareCtor(unittest.TestCase):
    def test_declare_in_header(self):
        import ctorgen, re
        with tempfile.TemporaryDirectory() as d:
            h = Path(d, "X.h")
            for src, want in (("class Unk_X : public B {\npublic:\n    virtual void vf0();\n};\n", "public:\n    Unk_X(s32 a1, u8 *a2);  //"),
                              ("class Unk_X {\n    u32 m_4;\n};\n", "{\npublic:\n    Unk_X(s32 a1, u8 *a2);  //")):
                h.write_text(src)
                old = ctorgen.class_text
                ctorgen.class_text = lambda n: (h, re.search(r"^(?:class|struct) %s\b([^{;]*)\{(.*?)^\};" % n, h.read_text(), re.M | re.S))
                try:
                    self.assertEqual(ctorgen.declare_ctor("Unk_X", ["s32 arg1", "u8 *arg2"], "code.bin:00100000"), "s32 a1, u8 *a2")
                finally:
                    ctorgen.class_text = old
                t = h.read_text()
                self.assertIn(want, t)
                self.assertNotIn("\n\n", t)
                if "m_4" in t:
                    self.assertIn("private:\n    u32 m_4;", t)


class GuardXtor(unittest.TestCase):
    """meaning.expand_xtor: a member ctor/dtor carries the implicit vptr store (+ operator delete for a main D0)"""
    SRC = '//! %s %s\n#include "types.h"\n\nA::~A() {\n    sub_main_00100000(this);\n}\n'

    def test_d0_main(self):
        import meaning
        s = meaning.sig(self.SRC % ("0x00100100", "_ZN1AD0Ev"), "0x00100100", "_ZN1AD0Ev")
        self.assertEqual(s["stores"]["d"], 1)
        self.assertIn("_ZdlPv", str(s["calls"]))

    def test_d1_and_cro_no_delete(self):
        import meaning
        s = meaning.sig(self.SRC % ("0x00100100", "_ZN1AD1Ev"), "0x00100100", "_ZN1AD1Ev")
        self.assertEqual(s["stores"]["d"], 1)
        self.assertNotIn("_ZdlPv", str(s["calls"]))
        s = meaning.sig(self.SRC % ("DllX:0x00000100", "_ZN1AD0Ev"), "DllX:0x00000100", "_ZN1AD0Ev")
        self.assertNotIn("_ZdlPv", str(s["calls"]))

    def test_plain_function_unchanged(self):
        import meaning
        t = '//! 0x1 f\nextern "C" void f(u8 *arg0) {\n    sub_main_00100000(arg0);\n}\n'
        self.assertNotIn("d", meaning.sig(t, "0x1", "f")["stores"])

    def test_field_zero_is_deref(self):
        import meaning
        t = '//! 0x1 f\nextern "C" void f(u8 *arg0) {\n    M2C_FIELD(arg0, void **, 0) = 0;\n    M2C_FIELD(arg0, s32 *, 4) = 0;\n}\n'
        st = meaning.sig(t, "0x1", "f")["stores"]
        self.assertEqual((st["d"], st["o:4"], st.get("o:0", 0)), (1, 1, 0))


if __name__ == "__main__":
    unittest.main()
