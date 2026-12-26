"""g6t7754: the void -> value rule takes a draft only when nothing but the return changed (behave.only_return) and the value is the game's:
the 39 wrong drafts of review g6t7749 stay out, the right ones get in.  python tools/g6/test_voidret_only_g6t7754.py"""
import re
import sys
import unittest
from pathlib import Path
from unittest import mock

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import _needs
_needs.require("orig", "toolchain", "unicorn", "numpy")
import behave
import bestof
import judgereview
import workscope

CASES = {}
for _p in sorted((HERE / "voidret_cases").glob("*.txt")):
    _n = _p.stem.replace("call_", "")
    CASES[_n.replace("_", ":") if _n.startswith("Dll") else _n] = _p.read_text(encoding="utf-8")
A, B, C, D, E, F = "0x002C2D7C", "0x004E093C", "0x00381D8C", "0x001792E0", "DllBattle:0x0006B098", "0x003EA43C"
G, H, I, J, K = "DllBattle:0x0007AFCC", "DllField:0x00074F58", "0x004098E0", "0x00365CD0", "DllTitle:0x00015724"
HEAD = 'extern "C" s32 * sub_main_002C2D7C(s32 *arg0) {'
BODY = 'extern "C" %s sub_main_002C2D7C(%s arg0) {'
NARROW = [("%s param and result" % t, A, (HEAD, BODY % (t, t)), ("*arg0 = 0;", "*(s32 *)arg0 = 0;")) for t in ("u8", "s8", "u16", "s16", "bool")] \
    + [("callee and result %s" % t, B, ('extern "C" s32 ', 'extern "C" %s ' % t)) for t in ("u8", "s8", "u16", "bool")]
VALUE = [       # what is returned is wrong, narrower or a pointer as a number: the value proof alone refuses it too
    ("pointer as u32, typedef", A, (HEAD, "typedef s32 *PS;\n" + BODY % ("u32", "PS")), ("return arg0;", "return (u32)arg0;")),
    ("pointer as u32, local", A, (HEAD, BODY % ("u32", "s32 *")), ("return arg0;", "u32 r = (u32)arg0; return r;")),
    ("u32 param and result", A, (HEAD, BODY % ("u32", "u32")), ("*arg0 = 0;", "*(s32 *)arg0 = 0;"))] + NARROW + [
    ("result u8, callee s32", B, ('extern "C" s32 sub_main_004E093C', 'extern "C" u8 sub_main_004E093C')),
    ("callee and result u8", G, ('extern "C" s32 ', 'extern "C" u8 ')),
    ("callee and result s16", H, ('extern "C" s32 sub_DllField_0007468C', 'extern "C" s16 sub_DllField_0007468C'),
     ('extern "C" s32 sub_DllField_00074F58', 'extern "C" s16 sub_DllField_00074F58')),
    ("one path 0", I, ("return self;", "if (arg1 == 0) return 0; return self;")),
    ("one path unset", I, ("return self;", "Unk_004098E0 *r; if (arg1 != 0) r = self; return r;")),
    ("arguments swapped", B, ("arg0 + 0xbc, arg0 + 0x90", "arg0 + 0x90, arg0 + 0xbc")),
    ("float argument", B, ("0x90, k, k", "0x90, k, 0.0f")),
    ("argument's offset", B, ("0x90, k", "0x94, k")),
    ("last argument", F, "LAST", ("arg3, 0)", "arg3, 1)")),
    ("pointer argument 0", F, "LAST", ("arg2, arg3, 0)", "arg2, 0, 0)")),
    ("argument", E, ("0006C034(arg0_s)", "0006C034(arg2)")),
    ("stack argument", H, ("temp_r0_c, 1)", "temp_r0_c, 0)")),
    ("arguments swapped", H, ("(arg0, arg1, arg2, temp", "(arg0, arg2, arg1, temp"))]
OTHER = [       # the value is right (or not looked at), the draft changed elsewhere
    ("diag_suppress, no return", A, ("return arg0;", ""), ('extern "C" s32', '#pragma diag_suppress 940,117,549\nextern "C" s32')),
    ("constant", C, ("8) = -1;", "8) = 1;")),
    ("store dropped", C, ("M2C_FIELD(arg0, s32 *, 0x18) = 0;", "")),
    ("offset", C, ("0x18) = 0;", "0x1C) = 0;")),
    ("store narrower", C, ("s32 *, 0x18) = 0;", "s8 *, 0x18) = 0;")),
    ("dead store", D, ("M2C_FIELD(arg0_c78, s8 *, 8) = 0;", "")),
    ("stores swapped", I, ("self->m_04 = arg1;", "self->m_04 = arg2;"), ("self->m_0C = arg2;", "self->m_0C = arg1;")),
    ("flag inverted", I, ("bool kHeld1 = true;", "bool kHeld1 = false;")),
    ("loop bound", J, ("uVar1 < 2", "uVar1 < 3")),
    ("loop bound", K, ("iVar2 < 8", "iVar2 < 6")),
    ("condition inverted", G, ("!= 0xC20", "== 0xC20")),
    ("condition inverted", H, ("== 0) ?", "!= 0) ?")),
    ("another call's argument", E, ("sub_DllBattle_0007180C(2, 0x1FU)", "sub_DllBattle_0007180C(2, 0x1EU)")),
    ("comparison", E, ("(u32) temp_r0_4 >= (u32) lim_a", "(u32) temp_r0_4 > (u32) lim_a"))]


def symbol(w):
    return bestof._marked(w, CASES[w])


def kept(w):
    """the void draft the right one was made from"""
    text, s = CASES[w], symbol(w)
    text = re.sub(r'(?m)^(extern "C" )[\w *]*?\b(%s\s*\([^;{}]*\)\s*\{)' % re.escape(s), r"\1void \2", text)
    k = re.search(r"\b%s\s*\([^;{}]*\)\s*\{" % re.escape(s), text).end()      # helpers before it keep their returns
    return text[:k] + re.sub(r"\breturn\s+([^;]*);", lambda m: "return;" if re.match(r"\w+$", m.group(1)) else "%s;\n    return;" % m.group(1), text[k:])


def wrong(row):
    tag, w, edits = row[0], row[1], row[2:]
    text = CASES[w]
    if edits[0] == "LAST":
        a, b = edits[1]
        k = text.rindex(a)
        return text[:k] + b + text[k + len(a):]
    for a, b in edits:
        assert a in text, (tag, w, a)
        text = text.replace(a, b)
    return text


class Reviewed(unittest.TestCase):
    def setUp(self):
        bestof._VOIDRET.clear()
        for o, n, f in ((workscope, "in_work_scope", lambda w, *a: True), (bestof, "_own_result", lambda n: None)):
            p = mock.patch.object(o, n, f)
            p.start()
            self.addCleanup(p.stop)

    def proof(self, w, text):
        return bestof._lost_result(w, kept(w), "void", text, bestof._key(text))

    def test_the_39_stay_out(self):
        self.assertEqual(len(VALUE) + len(OTHER), 39)
        for row in VALUE + OTHER:
            self.assertEqual(self.proof(row[1], wrong(row)), "", row[:2])

    def test_wrong_values_have_no_proof(self):
        for row in VALUE:
            self.assertFalse(behave.same_result(row[1], wrong(row), runs=8)[0], row[:2])

    def test_right_ones_get_in(self):
        out = {w for w in CASES if not self.proof(w, CASES[w])}
        self.assertEqual(out, {B, G})       # B: the run is weak; G: its call lacks the argument the game passes; everything else is in
        self.assertFalse(behave.only_return(symbol(G), kept(G), CASES[G]))
        self.assertIn("callargs", behave.same_result(G, CASES[G])[1])

    def test_callee_declaration_is_not_the_return(self):
        """the kept draft of 0x004E093C declares the callee void: a change of that line is more than the return"""
        k = kept(B).replace('extern "C" s32 sub_main_003EAA9C', 'extern "C" void sub_main_003EAA9C')
        self.assertIn("outside", behave.only_return(symbol(B), k, CASES[B]))


KEPT = """//@flags: O2
//! 0x1 f
#include "types.h"
extern "C" s32 g(s32, u8 *);
extern "C" u8 *h(s32);
extern "C" u8 n(s32);
extern "C" void f(u8 *a, s32 b);
extern "C" void f(u8 *a, s32 b) {
    if (b == 0) {
        g(b, a);
        return;
    }
    /* c */
    g(1, a);
}
"""
GOOD = KEPT.replace("void f(", "s32 f(").replace("g(b, a);\n        return;", "return g(b, a);").replace("    g(1", "    return g(1")


class Text(unittest.TestCase):
    def ok(self, new, kept=KEPT, own=None):
        return behave.only_return("f", kept, new, own) == ""

    def test_good(self):
        self.assertTrue(self.ok(GOOD))
        self.assertFalse(self.ok(GOOD.replace("    ", "\t")))      # g6t7833: other lines are compared as written
        self.assertTrue(self.ok(GOOD.replace("return g(1, a);", "s32 r = g(1, a);\n    return r;")))
        self.assertTrue(self.ok(GOOD, own=lambda n: "word"))

    def test_other_changes(self):
        for a, b in (("O2", "O3"), ("types.h", "other.h"), ("/* c */", ""), ("extern \"C\" u8 n", "extern \"C\" s8 n"), ("(1, a)", "(2, a)"), ("b == 0", "b != 0"),
                     ("extern \"C\" s32 f(u8 *a, s32 b) {", "extern \"C\" __forceinline s32 f(u8 *a, s32 b) {"), ("s32 f(u8 *a, s32 b);", "u32 f(u8 *a, s32 b);"),
                     ("return g(1, a);", "g(1, a);\n    return b;\n    return b;"), ("return g(1, a);", "s32 a1 = g(1, a);"), ("return g(1, a);", "return (s32)g(1, a);"),
                     ("return g(1, a);", "return g(1, a) + 1;"), ("return g(1, a);", "g(1, a);\n    return 0;"), ("return g(1, a);", "s32 b1 = b; g(1, a);\n    return b1;"),
                     ("return g(1, a);", "u32 r = g(1, a);\n    return r;"), ("s32 b) {", "u32 b) {"), ("//@flags", "//@ flags")):
            self.assertIn(a, GOOD)
            self.assertFalse(self.ok(GOOD.replace(a, b)), (a, b))

    def test_only_where_the_kept_one_returns(self):
        k = KEPT.replace("        return;\n", "")           # g(b, a) falls through to g(1, a)
        self.assertFalse(self.ok(GOOD, k))

    def test_types(self):
        self.assertFalse(self.ok(GOOD, own=lambda n: "void") or self.ok(GOOD, own=lambda n: "ptr"))      # the callee's own draft disagrees
        self.assertFalse(self.ok(GOOD.replace("g(1", "n(1"), KEPT.replace("g(1", "n(1")))
        k = KEPT.replace("g(b, a);\n", "h(b);\n").replace("g(1, a);\n", "h(1);\n")
        p = GOOD.replace("g(b, a)", "h(b)").replace("g(1, a)", "h(1)")
        self.assertTrue(self.ok(p.replace("s32 f(", "u8 *f("), k))
        self.assertFalse(self.ok(p, k) or self.ok(p.replace("s32 f(", "void *f("), k))
        t = "typedef u8 *P;\n"
        self.assertTrue(self.ok(t + p.replace("s32 f(", "P f("), t + k))
        self.assertFalse(self.ok("typedef u32 P;\n" + p.replace("s32 f(", "P f("), "typedef u32 P;\n" + k))

    def test_splice(self):
        self.assertFalse(self.ok("//a\\\n b;\n c;\n" + GOOD, "//a\\\n b; c;\n" + KEPT))
        self.assertFalse(self.ok("#pragma x\nint z;\n" + GOOD, "#pragma x int z;\n" + KEPT))

    def test_held_local(self):
        k = 'extern "C" u8 *h(s32);\nextern "C" void f(s32 a) {\n    u8 *r;\n    r = h(a);\n    *r = 0;\n}\n'
        n = k.replace("void f", "u8 *f").replace("= 0;\n", "= 0;\n    return r;\n")
        self.assertTrue(self.ok(n, k))
        for a, b in (("r = h(a);", "r = h(a); r = r + 1;"), ("r = h(a);", "r = h(a) + 1;"), ("r = h(a);", "r = h(a); r++;"), ("u8 *r;", "s8 *r;")):
            self.assertFalse(self.ok(n.replace(a, b), k.replace(a, b)), b)


class Written(unittest.TestCase):
    """g6t7833 (review g6t7828): flags, comments, directives and control characters"""
    ROWS = ("0x00315A9C", "0x0033D5BC", "0x00381D8C", "0x003EAE68", "DllPorocCase:0x0000CFB4")

    def ok(self, new, kept=KEPT):
        return behave.only_return("f", kept, new) == ""

    def test_indented_flags(self):
        """the five rows of the review: two spaces before //@flags lose the flags; refused whatever the body is"""
        for w in self.ROWS:
            k = "//@flags: O2\n//! %s f\n" % w + KEPT.split("\n", 2)[2]
            n = "//@flags: O2\n//! %s f\n" % w + GOOD.split("\n", 2)[2]
            self.assertTrue(self.ok(n, k), w)
            self.assertFalse(self.ok(n.replace("//@flags", "  //@flags"), k), w)
            self.assertFalse(self.ok(n.replace("//! ", "  //! "), k), w)
            self.assertFalse(self.ok("\n" * 60 + n, k), w)

    def test_control_characters(self):
        k = KEPT.replace("/* c */", "// x = 5;")
        n = GOOD.replace("/* c */", "// x = 5;")
        self.assertTrue(self.ok(n, k))
        for c in ("\r", "\f", "\v", "\x00", "??/"):
            self.assertFalse(self.ok(n.replace("// x", "//%s x" % c), k), repr(c))
        for c in ("\\", "\\ "):
            self.assertFalse(self.ok(n.replace("5;\n", "5; %s\n" % c), k.replace("5;\n", "5; %s\n" % c)), repr(c))

    def test_directive_as_written(self):
        for a, b in (('#define S "a  b"', '#define S "a b"'), ("#pragma x", "  #pragma x"), ("#define A 1", "#define A  1")):
            self.assertFalse(self.ok(b + "\n" + GOOD, a + "\n" + KEPT), b)
            self.assertTrue(self.ok(a + "\n" + GOOD, a + "\n" + KEPT), a)


class Listed(unittest.TestCase):
    def test_judging(self):
        for f in ("regequal", "regcallers", "behave", "bestof"):
            self.assertTrue(judgereview.JUDGING.match("tools/g6/%s.py" % f), f)


if __name__ == "__main__":
    unittest.main()
