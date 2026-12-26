"""g6t7832: the review's conditions (g6t7829) on the typed same-code label: every raw form, main bytes, tool errors refuse"""
import subprocess
import unittest
from pathlib import Path
from unittest import mock

import sys
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import bestof
import samesrc as s
import test_samesrc_g6t7755 as old

HEAD = '#include "types.h"\nstruct A;\n'
BASE = '#include "types.h"\nclass B; class Foo; extern "C" void g(Foo *);\n'
OBJ = '#include "types.h"\nclass Foo;\n'
RAWS = {
    "reinterpret_cast and offset": "f32 f(const f32 *p) { return *reinterpret_cast<const f32 *>(reinterpret_cast<const u8 *>(p) + 0x18); }",
    "C cast and offset": "void f(Foo *p) { *(s32 *)((u8 *)p + 4) = 0; }",
    "cast then index": "f32 f(const Foo *p) { return ((const f32 *)p)[6]; }",
    "cast and dereference": "s32 f(Foo *p) { return *(s32 *)p; }",
    "own offset macro": "#define AT(p, T, o) (*(T *)((u8 *)(p) + (o)))\nf32 f(Foo *p) { return AT(p, f32, 0x18); }",
    "macro that hides a cast": "#define W(x) ((s32 *)(x))\nvoid f(Foo *p) { W(p)[2] = 0; }",
    "M2C_FIELD": "void f(void *p) { M2C_FIELD(p, s32 *, 4) = 0; }",
    "offsetof": "struct S { s32 a, b; };\nu32 f() { return __builtin_offsetof(S, b); }",
    "union pun": "u32 f(f32 v) { union { f32 f; u32 u; } x; x.f = v; return x.u; }",
    "pointer in an int": "f32 f(const f32 *p) { u32 q = (u32)p; q += 0x18; return *(const f32 *)q; }",
    "local struct with pads": "struct Curve { u8 pad_0[14]; u16 m_E; };\nu16 f(const Curve *p) { return p->m_E; }",
    "UNK type": "UNK_TYPE f(Foo *p) { return 0; }",
    "unk array": "struct C;\nextern u8 unk_1[4];\nu8 f() { return unk_1[0]; }",
    "byte pointer offsets": "extern \"C\" void g(u8 *);\nextern \"C\" void f(u8 *a) { g(a - 0x57C); }",
    "number pointer offsets": "void f(s32 *a) { a[0x15] = 0; }",
    "global at an offset": "extern s32 data_0066E008[88];\ns32 f() { return data_0066E008[0x154 / 4]; }",
    "scalar global as a table": "extern s32 data_1;\nvoid f() { s32 *b = &data_1; b[1] = 0; }",
    "address as a symbol": "extern char abs_30000000[];\nchar *f() { return abs_30000000; }",
    "address in an integer parameter": "extern \"C\" int f(int param_1) { return param_1 + 0xc; }",
    "variadic callee": "extern \"C\" void sub_1(...);\nvoid f(s32 a) { sub_1(a); }",
    "void * callee": "extern \"C\" void g(void *);\nvoid f(s32 *a) { g(a); }",
    "(void) callee called with arguments": "extern \"C\" void g(void);\nvoid f(s32 a) { ((void (*)(s32))g)(a); }",
}
CLEAN = [
    "void f(s32 (&m)[3][3]) { m[0][0] = m[2][2] = 0; }",
    "s32 f(const u16 *src, u8 *dst) { while (*src) *dst++ = (u8)*src++; return 0; }",
    "struct W;\nextern \"C\" void *g(s32);\nW *f() { return static_cast<W *>(g(4)); }",
    "extern const f32 data_1[];\nf32 f(s32 i) { return data_1[i] + data_1[1]; }",
]


class Needs(unittest.TestCase):
    def test_every_raw_form(self):
        for name, code in RAWS.items():
            with self.subTest(name):
                n = s.needs('#include "types.h"\nclass Foo;\n' + code + "\n", strict=True)
                self.assertTrue(any(n.values()), name)
                self.assertFalse(bestof.typed_draft('#include "types.h"\nclass Foo;\n' + code + "\n"), name)

    def test_typed_stays_typed(self):
        for code in CLEAN:
            with self.subTest(code):
                n = s.needs('#include "types.h"\n' + code + "\n", strict=True)
                self.assertFalse(any(n.values()), n)

    def test_the_reviews_real_draft(self):
        row = bestof.table().get("DllField:0x000E9654")
        if not row or not Path(row["path"]).is_file():
            self.skipTest("no kept draft here")
        self.assertTrue(s.needs(Path(row["path"]).read_text(errors="replace"), strict=True)["raw"])


class Count(unittest.TestCase):
    def test_main_bytes(self):
        t = {"a": "//~ 0x0054A01C f\n", "b": "//~ DllBattle:0x000BF6B8 g\n", "c": "//~ DllKawaigari:0x0000288C h\n"}
        with mock.patch.object(s, "tree", lambda: t):
            self.assertEqual(s.count(), (3, 720))


class ToolErrors(old.Keep):
    """a failing tool refuses: in the keep rule (nothing is replaced) and in the gate (faults raises, the gate refuses on that)"""
    ERRORS = (FileNotFoundError("armcc"), s.ToolError("regequal failed"), subprocess.TimeoutExpired("clang", 1), SystemExit(2))

    def test_rule(self):
        for e in self.ERRORS:
            def boom(*a, e=e):
                raise e
            with mock.patch.object(bestof, "_same_code", boom):
                self.assertEqual(self.offer(RAW, T), 0)
                self.assertEqual(self.offer(T, RAW, diffs=1, aligned=1), 0)
            with mock.patch.object(s, "needs", boom):
                self.assertEqual(self.offer(T, RAW, diffs=1, aligned=1), 0)

    def test_both_proofs_needed(self):
        pass

    def test_guard_still_runs(self):
        pass

    def test_gate(self):
        for e in self.ERRORS:
            def boom(*a, e=e):
                raise e
            with self.assertRaises(BaseException):
                s.faults({"src/a.cpp": old.TYPED}, set(), [], None, boom)
            with mock.patch.object(s, "_trees", boom), self.assertRaises(BaseException):
                s.faults({"src/a.cpp": old.TYPED}, set(), [], set(), boom)

    def test_proof_has_no_answer(self):
        import config
        import objcache
        import regequal
        with mock.patch.object(objcache, "build", lambda ps, **k: {str(p): (None, "") for p in ps}), \
                mock.patch.object(config, "compiler", lambda cc: (Path("/nonexistent"), None)), self.assertRaises(s.ToolError):
            s.proved([("0x0054A01C", "x")])
        with mock.patch.object(objcache, "build", lambda ps, **k: {str(p): (p, "") for p in ps}), \
                mock.patch.object(regequal, "row_job", lambda j: dict(where=j[0], level="error", detail="crash")), self.assertRaises(s.ToolError):
            s.proved([("0x0054A01C", "x")])


T, RAW = old.T, old.RAW
del old.Keep

if __name__ == "__main__":
    unittest.main()
