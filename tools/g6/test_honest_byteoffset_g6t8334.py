"""g6t8334: honest.py's byte-offset rule (a class pointer cast out of byte arithmetic with a constant)."""
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import honest

PRE = "struct Unit; struct Node;\n"
BAD = [
    'static inline Unit *UnitOf(Node *n) { return (Unit *)((u8 *)n - 0xD4); }',
    'Unit *g(Node *n) { return (Unit *)((char *)n + 0x10); }',
    'Unit *g(Node *n) { return (Unit *)((u32)n - 0xD4); }',
    'Unit *g(Node *n) { return (Unit *)((u32 *)n - 0x35); }',
    'Unit *g(Node *n) { return reinterpret_cast<Unit *>(reinterpret_cast<u8 *>(n) - 0xD4); }',
    '#define UNIT(n) ((Unit *)((u8 *)(n) - 0xD4))\n',
    '#define AT(n, o) ((Unit *)((u8 *)(n) - (o)))\nUnit *g(Node *n) { return AT(n, 0xD4); }',
    'static inline u8 *B(Node *n) { return (u8 *)n - 0xD4; }\nUnit *g(Node *n) { return (Unit *)B(n); }',
    'struct S { Unit *o() { return (Unit *)((u8 *)this - 4); } };',
    'Unit *g(Node *n) { u8 *p = (u8 *)n; return (Unit *)(p - 0xD4); }',
    'Unit *g(Node *n) { u8 *p = (u8 *)n - 0xD4; return (Unit *)p; }',
    'Unit *g(Node *n) { return (Unit *)&((u8 *)n)[-0xD4]; }',
    'Unit *g(Node *n) { return (Unit *)(void *)((u8 *)n - 0xD4); }',
    'static const int kOff = 0xD4;\nUnit *g(Node *n) { return (Unit *)((u8 *)n - kOff); }',
    'Unit *g(u8 *n) { return (Unit *)(n - 0xD4); }',
    'Unit *g(u32 *n) { return (Unit *)(n - 0x35); }',
    's32 f(void *);\nUnit *g(S *s) { return (Unit *)((u8 *)(f(&s->m) - 0x84)); }',
    'Unit *g(S *s) { return (Unit *)((u8 *)((s->a->b + 420))); }',
]
OK = [
    'Unit *g(S *s, int i) { return (Unit *)(s->buf + i * 0x10); }',
    'Unit *g(S *s) { return (Unit *)(s->buf + 0x10); }',
    'Unit *g(u8 *buf, int i) { return (Unit *)(buf + i * 8); }',
    'Unit *g(S *s) { return (Unit *)((u8 *)s->data + s->size); }',
    'Unit *g(S *s) { return (Unit *)((u8 *)s->data + 0x10 + s->count * 4); }',
    'Unit *g(S *s) { return (Unit *)((u8 *)s + sizeof(Head)); }',
    'Unit *g(Node *n) { return (Unit *)((u8 *)n - offsetof(Unit, m_node)); }',
    'u32 g(Node *n) { return *(u32 *)((u8 *)n - 0xD4); }',
    'Unit *g(Node *n) { return (Unit *)(((u32)n + 0x1F) & ~0x1F); }',
    'Unit *g(Node *n) { return (Unit *)n - 1; }',
    'struct H { u8 *p; };\nUnit *g(Unit *p) { return (Unit *)(p + 1); }',
    'template <class T> T *a(u32 n) { u32 *p = static_cast<u32 *>(get(n * sizeof(T) + sizeof(u32))); return reinterpret_cast<T *>(p + 1); }',
    'void g(u16 *p) { u32 *c = (u32 *)p - 1; Head *h = (Head *)c - 1; }',
]


class ByteOffset(unittest.TestCase):
    def test_refused(self):
        for text in BAD:
            self.assertTrue(honest.byte_offsets([PRE + text]), text)

    def test_accepted(self):
        for text in OK:
            self.assertFalse(honest.byte_offsets([PRE + text]), text)

# g6t8343: the follow-ups of review g6t8341, each form refused and its honest neighbour allowed
FORMS = [
    # (refused, allowed)
    ('Unit *g(Node *n) { u8 *p = (u8 *)n; p -= 0xD4; return (Unit *)p; }',
     'Unit *g(u8 *p) { p += sizeof(Head); return (Unit *)p; }'),
    ('Unit *g(u8 *p) { p += 0x10; return (Unit *)p; }',
     'Unit *g(u8 *p, int n) { p += n * 0x10; return (Unit *)p; }'),
    ('Unit *g(u8 *p) { p -= 4; return (Unit *)p; }',
     'void g(u8 *p, int n) { for (int i = 0; i < n; i++, p += 0x20) use((Unit *)p); }'),
    ('Unit **g(Node *n) { return (Unit **)((u8 *)n - 4); }',
     'Unit *g(Node *n) { return *(Unit **)((u8 *)n - 4); }'),
    ('Unit &g(Node *n) { return (Unit &)((u8 *)n)[-0xD4]; }',
     'Unit &g(S *s, int i) { return (Unit &)((u8 *)s->data)[i]; }'),
    ('Unit &g(Node *n) { return reinterpret_cast<Unit &>(((u8 *)n)[-4]); }',
     'Unit &g(u8 *p) { return (Unit &)p[0]; }'),
    ('Unit &g(Node *n) { return (Unit &)*((u8 *)n - 4); }',
     'Unit &g(S *s, int i) { return (Unit &)*((u8 *)s->data + i); }'),
    ('Unit *g(u8 *p) { return (Unit *)&p[0x10]; }',
     'Unit *g(u8 *p, int i) { return (Unit *)&p[i]; }'),
    ('Unit *g(Node *n) { return (Unit *)((uint8_t *)n - 4); }',
     'Unit *g(uint8_t *p, int i) { return (Unit *)(p + i); }'),
    ('typedef unsigned char Byte;\nUnit *g(Node *n) { return (Unit *)((Byte *)n - 4); }',
     'typedef Item Byte;\nUnit *g(Byte *n) { return (Unit *)(n - 4); }'),
    ('typedef u8 *BytePtr;\nUnit *g(Node *n) { BytePtr p = (BytePtr)n; return (Unit *)(p - 4); }',
     'typedef Item *BytePtr;\nUnit *g(BytePtr p) { return (Unit *)(p - 4); }'),
    ('typedef Unit *UnitPtr;\nUnitPtr g(Node *n) { return (UnitPtr)((u8 *)n - 4); }',
     'typedef Unit *UnitPtr;\nUnitPtr g(S *s) { return (UnitPtr)s->data; }'),
    ('struct S { static u8 *at(Node *n); };\nUnit *g(Node *n) { return (Unit *)(S::at(n) - 4); }',
     'struct S { static u8 *at(Node *n); };\nUnit *g(Node *n) { return (Unit *)S::at(n); }'),
    ('struct S { u8 *at(); };\nUnit *g(S *s) { return (Unit *)(s->at() + 4); }',
     'struct S { Item *at(); u32 Size(); };\nUnit *g(S *s) { return (Unit *)(s->at() + 4); }'),
    ('struct S { u8 *m_p; };\nUnit *g(S *s) { return (Unit *)(s->m_p - 0xD4); }',
     'struct S { u8 *m_p; };\nstruct T { Item *m_p; };\nUnit *g(T *s) { return (Unit *)(s->m_p + 1); }'),
    ('struct S { u8 *m_p; };\nUnit *g(S *s) { u8 *p = s->m_p; return (Unit *)(p - 4); }',
     'struct S { u8 *m_p; };\nUnit *g(S *s, int i) { u8 *p = s->m_p; return (Unit *)(p + i * 8); }'),
    ('Unit *g(Node *n) { return (Unit *)((u8 *)n - (0xD0 + 4)); }',
     'Unit *g(Node *n) { return (Unit *)((u8 *)n - (sizeof(Head) + 4)); }'),
    ('struct S { static const int kOff = 0xD4; };\nUnit *g(Node *n) { return (Unit *)((u8 *)n - S::kOff); }',
     'struct S { static const int kOff = sizeof(Head); };\nUnit *g(Node *n) { return (Unit *)((u8 *)n - S::kOff); }'),
    ('static const u32 kA = 0xD0;\nstatic const u32 kOff = kA + 4;\nUnit *g(Node *n) { return (Unit *)((u8 *)n - kOff); }',
     'Unit *g(Node *n, int off) { return (Unit *)((u8 *)n - off); }'),
    ('const int kOff(0xD4);\nUnit *g(Node *n) { return (Unit *)((u8 *)n - kOff); }',
     'const int kOff(n_());\nUnit *g(Node *n) { return (Unit *)((u8 *)n - kOff); }'),
    ('#define OFF (0xD0 + 4)\nUnit *g(Node *n) { return (Unit *)((u8 *)n - OFF); }',
     '#define OFF (sizeof(Head))\nUnit *g(Node *n) { return (Unit *)((u8 *)n - OFF); }'),
    # a declaration does not reach a later p
    ('void a(u8 *p) { p = 0; }\nUnit *g(u8 *p) { return (Unit *)(p - 4); }',
     'void a(u8 *p) { use(p); }\nUnit *g(List<Unit> *p) { return (Unit *)(p + 1); }'),
    ('void a(u8 *p);\nUnit *g(Node *n) { u8 *p = (u8 *)n; return (Unit *)(p - 4); }',
     'void a(u8 *p);\nUnit *g(Unit *q) { Unit **pp; return (Unit *)(p + 1); }'),
    ('void g(Node *n) { u8 *p = (u8 *)n; if (n) { use((Unit *)(p - 4)); } }',
     'void g(Node *n) { u8 *p = (u8 *)n; { Unit **p = list(); use((Unit *)(p + 1)); } }'),
    ('Unit *g(u8 *p) { return (Unit *)(p + 4); }',
     'void a(u8 *p) { use(p); }\nstruct S { Unit *p; Unit *f() { return (Unit *)(p + 1); } };'),
    # the counted block header whose size is a plain variable
    ('Unit *g(u32 n) { u8 *p = (u8 *)Alloc(n); return (Unit *)(p + 0x10); }',
     'template <class T> T *a(u32 size) { u32 *p = static_cast<u32 *>(get(size)); *p = size; return reinterpret_cast<T *>(p + 1); }'),
    ('Unit *g(int n) { return (Unit *)(n - 0xD4); }',
     'Unit *g(Unit *u, int n) { return (Unit *)(n + u->m_base); }'),
    ('void g(u32 n) { n = 0; }\nUnit *g(u32 a) { u32 n = a; return (Unit *)(n + 8); }',
     'void a(int n);\nUnit *g(Unit *n) { return (Unit *)(n + 1); }'),
    ('void g(int *p, int v) { *p = v; use((Unit *)(p + 2)); }',
     'Unit *g(u32 n) { u32 *p = (u32 *)operator new[](n * 8 + 8); p[0] = 8; p[1] = n; return (Unit *)(p + 2); }'),
    ('Unit *g(u32 *q) { u32 *p = (u32 *)q; return (Unit *)(p + 1); }',
     'Unit *g(u32 size) { u32 *p = (u32 *)heap->Alloc(size); *p = size; return (Unit *)(p + 1); }'),
]

# Left open, each needs types or data flow the token scan does not have: an integer stepped first and cast later
# (u32 a = n - 0xD4; (Unit *)a), a plain (not const) local offset variable, ++p / p++, an offset off a bare byte member
# inside an out-of-line method.


class Followups(unittest.TestCase):
    def test_forms(self):
        for bad, ok in FORMS:
            self.assertTrue(honest.byte_offsets([PRE + bad]), bad)
            self.assertFalse(honest.byte_offsets([PRE + ok]), ok)

    def test_a_store_through_the_pointer_keeps_it(self):
        self.assertTrue(honest.byte_offsets([PRE + "void g(u8 *p) { *p = v; use((Unit *)(p + 4)); }"]))

    def test_a_typedef_of_a_byte_is_a_load_not_a_class(self):
        self.assertFalse(honest.byte_offsets([PRE + "typedef signed char sbyte;\nint g(u8 *p) { return *(sbyte *)(p + 4); }"]))

    def test_each_site_counts(self):
        line = 'void g(Node *n) { use((Unit *)((u8 *)n - 4), (Unit *)((u8 *)n - 8)); }'
        self.assertEqual(len(honest.byte_offsets([PRE + line])), 2)

    def test_offset_as_macro_argument_counts_beside_a_direct_site(self):
        text = ('#define AT(n, o) ((Unit *)((u8 *)(n) - (o)))\nUnit *a(Node *n) { return (Unit *)((u8 *)n - 4); }\n'
                'Unit *b(Node *n) { return AT(n, 8); }\nUnit *c(Node *n) { return AT(n, 12); }\n')
        self.assertEqual(sorted(honest.byte_offsets([PRE + text])), [(0, 0), (0, 0), (0, 3)])

    def test_helper_with_its_own_site_counts_once(self):
        text = ('static inline Unit *U(Node *n) { return (Unit *)((u8 *)n - 4); }\n'
                'Unit *a(Node *n) { return U(n); }\nUnit *b(Node *n) { return U(n); }\n')
        self.assertEqual(len(honest.byte_offsets([PRE + text])), 1)

    def test_a_listed_file_with_fewer_sites_is_reported(self):
        with tempfile.TemporaryDirectory() as folder:
            path = Path(folder) / "a.cpp"
            path.write_text(PRE + "Unit *g(Node *n) { return (Unit *)((u8 *)n - 4); }\n")
            honest.BYTE_OFFSET_RATCHET[str(path)] = 2
            try:
                self.assertIn("lower its number", honest.ratchet_note(path))
                honest.BYTE_OFFSET_RATCHET[str(path)] = 1
                self.assertIsNone(honest.ratchet_note(path))
                path.write_text(PRE)
                self.assertIn("clean now", honest.ratchet_note(path))
            finally:
                del honest.BYTE_OFFSET_RATCHET[str(path)]


class Time(unittest.TestCase):
    def test_constant_expression_is_linear(self):
        """g6t8341: a long name before a character _EXPR does not know took exponential time"""
        import time
        for body in ("a" * 60 + "[0]", "N::" * 30 + "b" * 40 + "[0]", "(" * 30 + "ab" * 30 + "?1:2", "a1 " * 40 + "[", "0x" + "1" * 60 + "g[", "-+~" * 30 + "x.", "-1" * 60 + "[0]", "- 1" * 60 + "."):
            t = time.perf_counter()
            honest._EXPR.fullmatch(body)
            self.assertLess(time.perf_counter() - t, 0.5, body)
        for text in ("const u32 v = " + "-1" * 60 + "[0];", "const u32" + " " * 5000 + "v", "#define A" + " " * 5000 + "[", "const " + "a " * 400 + "=", "u8 *p;\n(" + "a" * 500 + "*" * 1000 + "x"):
            t = time.perf_counter()
            honest._facts(PRE + text)
            honest.byte_offsets([PRE + text])
            self.assertLess(time.perf_counter() - t, 1.0, text[:40])


if __name__ == "__main__":
    unittest.main()
