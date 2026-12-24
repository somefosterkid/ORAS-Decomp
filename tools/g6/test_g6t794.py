"""g6t794 tests: meaning store keys by resolved offset (unk_18 + 8 == unk_20), still refusing a real store change"""
import importlib.util
import sys
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
_spec = importlib.util.spec_from_file_location("meaning_g6t794", str(HERE / "meaning.py"))
meaning = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(meaning)

OLD = """void f(S *p, int v)
{
    *(int *)(p->unk_18 + 8) = v;
    *(short *)(*(int *)(p->unk_18 + 8) + 0x38) = (short)v;
}
"""


class StoreOffsets(unittest.TestCase):
    def setUp(self):
        # g6t2478: not the real include tree (a landed "u32 unk_18[10]" anywhere makes the name wide everywhere)
        meaning._WIDEPADS = set()

    def test_wide_pad_refused(self):
        meaning._WIDEPADS = {"unk_18"}
        old = OLD.replace("int v", "int w").replace("= v", "= w").replace(")v", ")w")     # compare caches by text
        self.assertEqual(meaning.compare(old, old.replace("p->unk_18 + 8", "p->unk_20"), None)[0], "differ")

    def cmp(self, new):
        return meaning.compare(OLD, new, None)

    def test_renamed_pad_same(self):
        new = OLD.replace("p->unk_18 + 8", "p->unk_20")
        self.assertEqual(self.cmp(new)[0], "same")

    def test_m_name_same_offset(self):
        new = OLD.replace("p->unk_18 + 8", "p->m_20")
        self.assertEqual(self.cmp(new)[0], "same")

    def test_other_offset_refused(self):
        new = OLD.replace("*(int *)(p->unk_18 + 8) = v", "*(int *)(p->unk_24) = v")
        v, why = self.cmp(new)
        self.assertEqual(v, "differ")
        self.assertIn("f:@24", " ".join(why))

    def test_pad_base_vs_plus_differs(self):
        new = OLD.replace("p->unk_18 + 8", "p->unk_18")
        self.assertEqual(self.cmp(new)[0], "differ")

    def test_named_fields_unchanged(self):
        a = "void f(S *p, int v)\n{\n    p->count = v;\n}\n"
        b = "void f(S *p, int v)\n{\n    p->total = v;\n}\n"
        self.assertEqual(meaning.compare(a, b, None)[0], "differ")

    def test_member_of_member_by_name(self):
        a = "void f(S *p, int v)\n{\n    p->m_40.m_8 = v;\n}\n"
        b = "void f(S *p, int v)\n{\n    p->m_48 = v;\n}\n"
        self.assertEqual(meaning.compare(a, b, None)[0], "differ")

    def test_wide_pad_not_byte_offset(self):
        meaning._WIDEPADS = {"unk_30"}
        try:
            a = "void f(S *p, int v)\n{\n    *(int *)(p->unk_30 + 2) = v;\n}\n"
            b = "void f(S *p, int v)\n{\n    *(int *)(p->unk_32) = v;\n}\n"
            self.assertEqual(meaning.compare(a, b, None)[0], "differ")
        finally:
            meaning._WIDEPADS = None


_ds = importlib.util.spec_from_file_location("dtordraft_g6t794", str(HERE / "dtordraft.py"))
dtordraft = importlib.util.module_from_spec(_ds)
_ds.loader.exec_module(dtordraft)


class FakeHeaders:
    def __init__(self, files):
        self.text = files
        self.incs = {k: dtordraft.INC.findall(v) for k, v in files.items()}
        self.defs = {}
        import re as _re
        for k, v in files.items():
            for c in _re.findall(r"^\s*(?:class|struct)\s+(\w+)\b[^;{()]*\{", v, _re.M):
                self.defs.setdefault(c, []).append(k)
        self._h = {}
    resolve = dtordraft.Headers.resolve
    closure_hash = dtordraft.Headers.closure_hash


class DtorDraft(unittest.TestCase):
    def setUp(self):
        self.H = FakeHeaders({"A.h": '#include "B.h"\nclass A : public B {\npublic:\n    virtual ~A();\n};\n',
                              "B.h": "class B {\npublic:\n    virtual ~B();\n};\n",
                              "I.h": "class I {\npublic:\n    virtual ~I() {}\n};\n",
                              "D1.h": "class D { int x; };\n", "D2.h": "class D { int y; };\n"})
        self.best = {w: {"status": "differ", "diffs": "9", "aligned": "5"} for w in ("0x10", "0x14", "0x20", "0x30")}
        self.rows = {"0x10": ("A", 0), "0x14": ("A", 1), "0x20": ("I", 0), "0x30": ("D", 1)}
        # g6t800 made candidates() scope-aware (scope.tsv); the fake addresses are not in it, so treat them as in scope
        self._scope = dtordraft.in_work_scope
        dtordraft.in_work_scope = lambda w, root=None: True
        self.addCleanup(setattr, dtordraft, "in_work_scope", self._scope)

    def test_candidates(self):
        c, why = dtordraft.candidates(self.H, self.best, self.rows)
        self.assertEqual(sorted({x[0] for x in c}), ["0x10", "0x14"])
        self.assertEqual(why, {"defined in 2 headers": 1, "no out-of-line dtor": 1})
        syms = {x[0]: x[2] for x in c}
        self.assertEqual(syms, {"0x10": "_ZN1AD1Ev", "0x14": "_ZN1AD0Ev"})

    def test_key_follows_closure(self):
        k1 = {(x[0], x[1]): x[4] for x in dtordraft.candidates(self.H, self.best, self.rows)[0]}
        self.H.text["B.h"] += "// moved\n"
        self.H._h = {}
        k2 = {(x[0], x[1]): x[4] for x in dtordraft.candidates(self.H, self.best, self.rows)[0]}
        self.assertTrue(all(k1[k] != k2[k] for k in k1))

    def test_better(self):
        old = {"diffs": "9", "aligned": "5"}
        self.assertTrue(dtordraft.better(("w", "match", 0, 4, ""), None, old))
        self.assertTrue(dtordraft.better(("w", "differ", 12, 4, ""), 4, old))
        self.assertFalse(dtordraft.better(("w", "differ", 3, 4, ""), 6, old))
        self.assertFalse(dtordraft.better(("w", "error", 0, 0, ""), None, old))


if __name__ == "__main__":
    unittest.main()
