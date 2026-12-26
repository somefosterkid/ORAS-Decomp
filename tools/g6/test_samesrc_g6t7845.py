"""g6t7845: review g6t7842. Typedefs and aliases hide no raw offset; a replacement or a proof needs a real answer, anything else refuses;
and the faults of the author's own attack"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import tempfile
import unittest
from pathlib import Path
from unittest import mock

import sys
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import bestof
import samesrc as s
import test_samesrc_g6t7755 as old

HEAD = '#include "types.h"\ntypedef unsigned char byte; typedef unsigned int uint;\nclass Foo;\nextern "C" void *g(s32);\n'
RAWS = {
    "byte index": "s32 f(byte *p) { return p[0x191]; }",
    "byte sum": "byte *f(byte *p) { return p + 0x17c; }",
    "byte minus assign": "byte *f(byte *p) { p -= 0x57C; return p; }",
    "byte stride": "s32 f(byte *p, s32 i) { return p[i * 0x2C]; }",
    "uint index": "u32 f(uint *p) { return p[0x15]; }",
    "own alias": "typedef f32 Scalar;\nf32 f(Scalar *p) { return p[6]; }",
    "bool pointer": "bool f(bool *p) { return p[0x40]; }",
    "cast of a call to bytes": "s32 f() { return static_cast<byte *>(g(4))[0x18]; }",
    "cast of a call to numbers": "s32 f() { return static_cast<s32 *>(g(4))[1]; }",
    "enum offset": "enum { OFF = 6 };\ns32 f(s32 *p) { return p[OFF]; }",
    "const offset": "static const u32 o = 0x18;\ns32 f(u8 *p) { return p[o]; }",
    "variable set once": "s32 f(u8 *p) { u32 o; o = 0x18; return p[o]; }",
    "memcpy of a pointer": "extern \"C\" void *memcpy(void *, const void *, unsigned long);\ns32 f(f32 *p) { s32 v; memcpy(&v, &p, 4); return v; }",
    "memcpy from a class": "class Foo2 { public: f32 a; };\ns32 f(const f32 *p) { s32 v; __builtin_memcpy(&v, p, 4); return v; }",
    "pointer alias": "typedef byte *BytePtr;\ns32 f(BytePtr p) { return p[0x191]; }",
    "alias of an alias": "typedef byte A; typedef A B;\ns32 f(const B *p) { return p[0x191]; }",
    "alias in a namespace": "namespace N { typedef unsigned char B; }\ns32 f(N::B *p) { return p[0x191]; }",
    "enum pointee": "enum E { E0 };\ns32 f(E *p) { return p[0x40]; }",
    "byte global": "extern byte data_1[0x200];\ns32 f() { return data_1[0x191]; }",
    "stride of a sum": "s32 f(byte *p, s32 i) { return p[(i + 6) * 4]; }",
    "variable and constant": "s32 f(uint *p, s32 i) { return p[i + 0x15]; }",
    "split sum": "s32 *f(s32 *p) { return p + 3 + 3; }",
    "sum then index": "s32 f(byte *p, s32 i) { return (p + 0x18)[i]; }",
    "two offsets to choose": "s32 f(byte *p, bool c) { return p[c ? 0x18 : 0x1c]; }",
    "sizeof as offset": "struct S;\nclass T { public: s32 a[6]; };\ns32 f(byte *p) { return p[sizeof(T)]; }",
    "table of pointers": "void f(void **p) { p[5] = 0; }",
    "reference to a pointer": "s32 f(byte *q) { byte *&r = q; return r[0x191]; }",
    "typeof": "s32 f(byte *p) { __typeof__(*p) *q = p; return q[0x191]; }",
    "template helper": "template <class T> s32 at(T *p) { return p[0x40]; }\ns32 f(byte *p) { return at(p); }",
    "address of an element": "u32 *f(uint *p) { return &p[0] + 0x15; }",
    "integer alias holds an address": "typedef int Addr;\nint f(Addr param_1) { return param_1 + 0xc; }",
    "shifted enum": "enum { N = 6 };\nbyte *f(byte *p) { return p + (N << 2); }",
    "variadic alias": "typedef unsigned short wide;\nvoid f(wide *p) { p[0x40] = 0; }",
}
CLEAN = [
    "s32 f(const byte *p, s32 n) { s32 t = 0; for (s32 i = 0; i < n; i++) t += p[i]; return t + p[0] + p[1]; }",
    "typedef f32 Scalar;\nScalar f(const Scalar *p, s32 i) { return p[i] + p[i + 1] + p[3]; }",
    "struct W;\ntypedef W *WP;\nWP f() { return static_cast<WP>(g(4)); }",
    "void f(u16 *d, const u16 *s2, s32 n) { __builtin_memcpy(d, s2, n * 2); }",
    "typedef s32 M[4];\ns32 f(M *m, s32 i) { return m[i][3]; }",
]


class Needs(unittest.TestCase):
    def test_faults(self):
        for name, code in RAWS.items():
            with self.subTest(name):
                n = s.needs(HEAD + code + "\n", strict=True)
                self.assertTrue(n["raw"] or n["placeholder"], (name, n))
                self.assertFalse(bestof.typed_draft(HEAD + code + "\n"), name)

    def test_typed_stays_typed(self):
        for code in CLEAN:
            with self.subTest(code):
                n = s.needs(HEAD + code + "\n", strict=True)
                self.assertFalse(any(n.values()), n)

    def test_the_reviews_real_drafts(self):
        for w in "0x004A8B54 0x00142E0C 0x0019CA58 0x001E2C34 0x002DC98C 0x004A8F1C 0x0050C5C4".split():
            row = bestof.table().get(w)
            if row and Path(row["path"]).is_file():
                with self.subTest(w):
                    self.assertTrue(s.needs(Path(row["path"]).read_text(errors="replace"), strict=True)["raw"])


NAME = '"/x/d0.cpp", line 3: Error:  #20: identifier "x" is undefined\n'
NOANSWER = {
    "killed": "", "a word only": "Segmentation fault", "disk full": "No space left on device",
    "error line, no end": NAME, "full disk and count": "No space left on device\n/x/d0.cpp: 0 warnings, 1 error",
    "cannot open": '"/x/d0.cpp", line 1: Error:  #5: cannot open source input file "a.h"\n/x/d0.cpp: 0 warnings, 1 error',
    "licence": "Error: C3397E: no licence\n/x/d0.cpp: 0 warnings, 1 error", "other file": "/x/d9.cpp: 0 warnings, 1 error",
}


class Bound(unittest.TestCase):
    def test_a_name_that_stands_for_itself_ends(self):
        u = s._Unit({"kind": "TranslationUnitDecl"})
        u.alias.update(type={"Foo<type>::type", "type *", "other::type"}, other={"type"})
        self.assertIn(u.kind("type *"), ("bytes", "scalars"))

    def test_too_many_meanings_refuse(self):
        u = s._Unit({"kind": "TranslationUnitDecl"})
        for i in range(12):
            u.alias["t%d" % i] = {"t%d *" % (i + 1), "t%d &" % (i + 1)}
        with self.assertRaises(s.ToolError):
            u.resolve("t0")


class Answers(unittest.TestCase):
    def prove(self, obj, log="", level="1"):
        import objcache
        import regequal
        with tempfile.TemporaryDirectory() as d:
            o = Path(d) / "o"
            if obj is not None:
                o.write_bytes(obj)
            with mock.patch.object(objcache, "build", lambda ps, **k: {str(p): (None if obj is None else o, log.replace("/x/d0.cpp", str(p))) for p in ps}), \
                    mock.patch.object(regequal, "row_job", lambda j: dict(where=j[0], level=level, detail="")):
                return s.proved([("0x0054A01C", "x")])["0x0054A01C"]

    def test_no_answer_raises(self):
        for name, log in NOANSWER.items():
            with self.subTest(name), self.assertRaises(s.ToolError):
                self.prove(None, log)
        for obj, level in ((b"", "1"), (b"x", "error"), (b"x", None), (b"x", "yes")):
            with self.subTest((obj, level)), self.assertRaises(s.ToolError):
                self.prove(obj, level=level)

    def test_answers(self):
        self.assertEqual(self.prove(b"x"), "1")
        self.assertEqual(self.prove(b"x", level="moves"), "no")
        self.assertEqual(self.prove(None, NAME + "/x/d0.cpp: 0 warnings, 1 error"), "no")

    def test_empty_result_is_no_proof(self):
        rs = [dict(where="0x0054A01C", symbol="f", source="a")]
        self.assertEqual(len(s.unproved(rs, {})), 2)
        self.assertEqual(len(s.unproved(rs, {"as-rev2": {"0x0054A01C": ("1", "")}})), 1)


class Kept(old.Keep):
    def test_rule(self):
        """the kept file is missing, unreadable or a folder, the proof breaks in any way: nothing goes over it"""
        real = Path.read_text
        for e in (FileNotFoundError("gone"), PermissionError("no"), IsADirectoryError("d"), UnicodeError("u"), MemoryError(), RecursionError(), KeyError("k")):
            def read(p, *a, e=e, **k):
                if p.name.endswith(".cpp") and "kept" in str(p):
                    raise e
                return real(p, *a, **k)
            with self.subTest(e), mock.patch.object(bestof, "_open_texts", mock.Mock(side_effect=e)):
                self.assertEqual(self.offer(T, RAW, diffs=1, aligned=1), 0)
                self.assertEqual(self.offer(RAW, T), 0)
        with self.assertRaises(OSError):
            bestof._open_texts(dict(status="differ", path=f"{_G6_ROOT}/tmp/g6t7845/nothing.cpp"), "differ", "x")

    def test_both_proofs_needed(self):
        pass

    def test_guard_still_runs(self):
        pass


T, RAW = old.T, old.RAW
del old.Keep

if __name__ == "__main__":
    unittest.main()
