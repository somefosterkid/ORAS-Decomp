"""tests of tools/g6/nullref.py (g6t921): site finding and rewriting, no compiles"""
import importlib.util, sys, unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
spec = importlib.util.spec_from_file_location("nullref_g6t921", str(HERE / "nullref.py"))
nr = importlib.util.module_from_spec(spec)
spec.loader.exec_module(nr)

HEAD = '//! 0x00000000 f\n#include "types.h"\n'


class T(unittest.TestCase):
    def test_accessor_sites(self):
        t = HEAD + 'int f(A *a) {\n    B *b = a->m_B.Get();\n    return (int)((Unk_RelPtr *)(b + 8))->Get();\n}\n'
        ss = nr.get_sites(t)
        self.assertEqual(len(ss), 2)
        out = nr.apply(t, ss)
        self.assertIn("a->m_B.Ptr()", out)
        self.assertIn("((Unk_RelPtr *)(b + 8))->Ptr()", out)
        self.assertNotIn("Get()", out)

    def test_one_site_keeps_the_others(self):
        t = HEAD + 'int f(A *a) {\n    B *b = a->m_B.Get();\n    C *c = b->m_C.Get();\n    return c != 0;\n}\n'
        ss = nr.get_sites(t)
        out = nr.apply(t, [ss[1]])
        self.assertIn("a->m_B.Get()", out)
        self.assertIn("b->m_C.Ptr()", out)

    def test_sites_before_the_marker_are_left(self):
        t = 'inline int g(A *a) { return a->m_B.Get() != 0; }\n' + HEAD + 'int f(A *a) {\n    return a->m_B.Get() != 0;\n}\n'
        ss = nr.get_sites(t)
        self.assertEqual(len(ss), 1)
        self.assertGreater(ss[0][0], t.index("//! "))

    def test_other_calls_are_not_sites(self):
        t = HEAD + 'int f(A *a) {\n    return a->GetCount() + a->Get(1) + a->m_B.GetPtr();\n}\n'
        self.assertEqual(nr.get_sites(t), [])

    def test_raw_site_goes_straight_to_ptr(self):
        t = HEAD + ('int f(int param_1) {\n    int iVar1;\n    if (*(int *)(param_1 + 0x28) == 0) {\n        iVar1 = 0;\n    }\n'
                    '    else {\n        iVar1 = param_1 + 0x28 + *(int *)(param_1 + 0x28);\n    }\n    return iVar1;\n}\n')
        ss = nr.sites(t)
        self.assertEqual(len(ss), 1)
        out = nr.apply(t, ss)
        self.assertIn("((Unk_RelPtr *)(param_1 + 0x28))->Ptr()", out)
        self.assertIn('#include "Unk_RelPtrCalls.h"', out)

    def test_variants_all_and_per_site(self):
        t = HEAD + 'int f(A *a) {\n    B *b = a->m_B.Get();\n    C *c = b->m_C.Get();\n    return c != 0;\n}\n'
        vs = nr.variants(t)
        self.assertEqual([l for l, _ in vs], ["nullref", "nullref_k", "nullref_k"])
        self.assertNotIn("Get()", vs[0][1])
        self.assertEqual(sorted(v.count("Ptr()") for _, v in vs), [1, 1, 2])
        self.assertTrue(nr.applies(t))

    def test_variants_none_without_sites(self):
        t = HEAD + 'int f(A *a) {\n    return a->GetCount();\n}\n'
        self.assertEqual(nr.variants(t), [])

    def test_reverse_sites(self):
        t = HEAD + 'int f(A *a) {\n    B *b = a->m_B.Ptr();\n    C *c = G(b).ObjectRef().m_Data;\n    return d->ValuePtr<C>(1) != c;\n}\n'
        ss = nr.rev_sites(t)
        self.assertEqual(len(ss), 3)
        out = nr.apply(t, ss)
        self.assertIn("a->m_B.Get()", out)
        self.assertIn("G(b).Object().m_Data", out)
        self.assertIn("d->Value<C>(1)", out)
        one = nr.apply(t, [ss[0]])
        self.assertIn("a->m_B.Get()", one)
        self.assertIn("ObjectRef()", one)

    def test_reverse_leaves_plain_accessors(self):
        t = HEAD + 'int f(A *a) {\n    return a->m_B.Get() != 0 && a->GetPtr() != 0;\n}\n'
        self.assertEqual(nr.rev_sites(t), [])

    def test_better_is_aligned_first(self):
        self.assertTrue(nr.better((120, 30), (100, 40)))
        self.assertFalse(nr.better((90, 41), (100, 40)))
        self.assertTrue(nr.better((99, 40), (100, 40)))
        self.assertFalse(nr.better(None, (100, 40)))
        self.assertFalse(nr.better((100, 40), (100, 40)))


if __name__ == "__main__":
    unittest.main()
