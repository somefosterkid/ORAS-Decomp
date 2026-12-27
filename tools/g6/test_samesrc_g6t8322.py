"""samesrc.needs(strict) reads the body of a //~ function whose marker is a mangled symbol (constructor, destructor, method),
and still refuses when that body is not there or not typed."""
import re
import sys
import unittest
from unittest import mock
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import landcheck
import samesrc

HEAD = "struct Unk_Part { int m_value; Unk_Part(int v); ~Unk_Part(); void set(int v); void set(void *p); };\n"


NEVER = re.compile("(?!)")


def lack(symbol, body, head=HEAD):
    text = head + "//~ 0x00100000 %s\n%s\n" % (symbol, body)
    # HEAD stands for the class's header under include/: the count of local classes is not what these cases are about
    with mock.patch.object(samesrc, "DEFINITION", NEVER), mock.patch.object(landcheck, "STRUCT", NEVER):
        return {k: v for k, v in samesrc.needs(text, strict=True).items() if v}


class Mangled(unittest.TestCase):
    def test_constructor(self):
        self.assertEqual(lack("_ZN8Unk_PartC1Ei", "Unk_Part::Unk_Part(int v) : m_value(v) {}"), {})

    def test_destructor_variant(self):
        self.assertEqual(lack("_ZN8Unk_PartD2Ev", "Unk_Part::~Unk_Part() { m_value = 0; }"), {})

    def test_method(self):
        self.assertEqual(lack("_ZN8Unk_Part3setEi", "void Unk_Part::set(int v) { m_value = v; }"), {})

    def test_other_overload_is_not_the_body(self):
        self.assertEqual(lack("_ZN8Unk_Part3setEi", "void Unk_Part::set(void *p) { m_value = 0; }"), {"raw": 1})

    def test_no_body(self):
        self.assertEqual(lack("_ZN8Unk_Part3setEi", "int other(int v) { return v; }"), {"raw": 1})

    def test_raw_access_in_a_method_still_counts(self):
        self.assertTrue(lack("_ZN8Unk_Part3setEi", "void Unk_Part::set(int v) { *(int *)((char *)this + 4) = v; }").get("raw"))

    def test_cast_in_a_method_still_counts(self):
        self.assertTrue(lack("_ZN8Unk_Part3setEi", "void Unk_Part::set(int v) { m_value = *(int *)v; }").get("raw"))

    def test_destructor_code_inside_a_name(self):
        head = "struct P { int m_v; void LoadD1(); void LoadD2(); };\n"
        self.assertEqual(lack("_ZN1P6LoadD1Ev", "void P::LoadD2() { m_v = 0; }", head), {"raw": 1})

    def test_constructor_code_inside_a_name(self):
        head = "struct P { int m_v; void LoadC1(); void LoadC2(); };\n"
        self.assertEqual(lack("_ZN1P6LoadC1Ev", "void P::LoadC2() { m_v = 0; }", head), {"raw": 1})

    def test_overload_by_a_class_named_like_a_destructor_code(self):
        head = "namespace g { struct ModeD1 { int a; }; struct ModeD2 { int a; }; }\n"
        self.assertEqual(lack("_Z1fPN1g6ModeD1E", "void f(g::ModeD2 *p) { p->a = 0; }", head), {"raw": 1})

    def test_similar_name_raw_in_another_block(self):
        text = ("struct P { int m_v; void LoadD1(); void LoadD2(); };\n"
                "//~ 0x00100000 _ZN1P6LoadD1Ev\nvoid P::LoadD2() { m_v = 0; }\n"
                "//~ 0x00100100 _ZN1P6LoadD2Ev\nvoid P::LoadD1() { *(int *)((char *)this + 4) = 0; }\n")
        with mock.patch.object(samesrc, "DEFINITION", NEVER), mock.patch.object(landcheck, "STRUCT", NEVER):
            got = samesrc.needs(samesrc.segment(text, "0x00100000"), strict=True)
        self.assertEqual({k: v for k, v in got.items() if v}, {"raw": 1})

    def test_implicit_destructor_is_no_body(self):
        head = "struct Q { ~Q(); };\nstruct P { Q m_q; };\n"
        self.assertEqual(lack("_ZN1PD1Ev", "void f() { P p; }", head), {"raw": 1})

    def test_implicit_copy_constructor_is_no_body(self):
        head = "struct Q { Q(); Q(const Q &o); };\nstruct P { Q m_q; };\n"
        self.assertEqual(lack("_ZN1PC1ERKS_", "void f(P &a) { P b(a); }", head), {"raw": 1})


if __name__ == "__main__":
    unittest.main()
