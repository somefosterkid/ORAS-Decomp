"""g6t1038 pilot blockers: (1) same-file 'static inline' helpers with several parameters / statements / locals
(g6t1035 DllSangoZukan 0x00018B30 textCall, textCallV, curSlot) and header inlines with locals read as their body, a
helper that adds a real call still differs; body() picks the function by its declarator name and the g6t301 one-call
rule only fires for a single 'f(..);' statement; (2) keep rule A: an unequal draft closer than an unequal kept draft is
not blocked (g6t1036's 71EC / 6A10 drafts were farther on aligned: rule C, not a bug); (3) the vtable-trick skip only
when the kept text lacks the trick; (4) hand_judge --offer refuses a //@flags set main does not define; (5) retypekept
--help / unknown flags exit before any work.
run: python3 -I tools/g6/test_pilotfix_g6t1038.py"""
import importlib.util, os, sys, tempfile, unittest
from pathlib import Path
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))


def load(name):
    spec = importlib.util.spec_from_file_location(name, os.path.join(HERE, name + ".py"))
    m = importlib.util.module_from_spec(spec); spec.loader.exec_module(m)
    return m


meaning = load("meaning")
WHERE = "DllX:0x00001000"
HEAD = "//! DllX:0x00001000 sub_DllX_00001000\n#include \"types.h\"\nextern \"C\" void sub_DllX_00000408(void *, void *, u32, u32, u32);\n" \
       "extern \"C\" void sub_DllX_00000500(u32);\nstruct Ctx34 { u32 m_slots[64]; u32 m_e0; };\nstruct Ctx { void *m_54; Ctx34 *m_34; };\n" \
       "struct P { Ctx *m_ctx; void *m_30; u32 m_copy[8]; };\nextern const u32 data_DllX_00002000[];\n"
OLD = HEAD + """
extern "C" void sub_DllX_00001000(P *p)
{
    Ctx *c = p->m_ctx;
    u32 slot = c->m_34->m_slots[c->m_34->m_e0];
    sub_DllX_00000408(c->m_54, p->m_30, 0x29, slot, data_DllX_00002000[p->m_copy[0]]);
    if (p->m_copy[1] == 0x32) {
        c = p->m_ctx;
        slot = c->m_34->m_slots[c->m_34->m_e0];
        sub_DllX_00000408(c->m_54, p->m_30, 0x21, slot, 0x37);
    }
}
"""
HELPERS = """
static inline u32 curSlot(const Ctx *c)
{
    const Ctx34 *t = c->m_34;
    return t->m_slots[t->m_e0];
}

static inline void textCallV(P *p, u32 id, u32 text)
{
    Ctx *c = p->m_ctx;
    u32 slot = curSlot(c);
    sub_DllX_00000408(c->m_54, p->m_30, id, slot, text);
}

static inline void textCall(P *p, u32 id, const u32 *table, u32 i)
{
    u32 slot = curSlot(p->m_ctx);
    u32 text = table[i];
    sub_DllX_00000408(p->m_ctx->m_54, p->m_30, id, slot, text);
}
"""
NEW = HEAD + HELPERS + """
extern "C" void sub_DllX_00001000(P *p)
{
    textCall(p, 0x29, data_DllX_00002000, p->m_copy[0]);
    if (p->m_copy[1] == 0x32) {
        textCallV(p, 0x21, 0x37);
    }
}
"""


class Helpers(unittest.TestCase):
    def test_file_helpers_are_their_body(self):
        self.assertEqual(sorted(meaning.file_inlines(NEW)), ["curSlot", "textCall", "textCallV"])
        self.assertEqual(meaning.compare(OLD, NEW, WHERE), ("same", []))

    def test_helper_with_real_extra_call_refused(self):
        bad = NEW.replace("    sub_DllX_00000408(c->m_54, p->m_30, id, slot, text);",
                          "    sub_DllX_00000408(c->m_54, p->m_30, id, slot, text);\n    sub_DllX_00000500(id);")
        v, why = meaning.compare(OLD, bad, WHERE)
        self.assertEqual(v, "differ")
        self.assertTrue(any("@00000500" in w or "sub_DllX_00000500" in w for w in why), why)

    def test_helper_dropping_an_argument_refused(self):
        # (text compare reads callee SETS; a dropped second call of the same callee is the game verdict's job)
        bad = NEW.replace("sub_DllX_00000408(p->m_ctx->m_54, p->m_30, id, slot, text);", "sub_DllX_00000408(p->m_ctx->m_54, p->m_30, slot, text);")
        v, why = meaning.compare(OLD, bad, WHERE)
        self.assertEqual(v, "differ")
        self.assertTrue(any(w.startswith("arity") for w in why), why)

    def test_local_written_again_stays_a_call(self):
        h = "static inline u32 bump(u32 a)\n{\n    u32 x = a;\n    x += 1;\n    return x;\n}\n"
        self.assertEqual(meaning.file_inlines(h), {})

    def test_call_result_read_twice_stays_a_call(self):
        h = "static inline u32 twice(u32 a)\n{\n    u32 x = sub_DllX_00000500(a);\n    return x + x;\n}\n"
        self.assertEqual(meaning.file_inlines(h), {})

    def test_header_inline_with_local(self):
        with tempfile.TemporaryDirectory() as td:
            hp = Path(td) / "h.h"
            hp.write_text("inline u32 pick(const Ctx34 *t)\n{\n    u32 e = t->m_e0;\n    return t->m_slots[e];\n}\n")
            tab = meaning.hdr_inlines(hp)
        self.assertIn("pick", tab)
        self.assertIn("t->m_slots[(t->m_e0)]", tab["pick"][0][2])

    def test_body_picks_declarator_not_marker(self):
        # the marker's symbol token sat before the first helper: body() picked curSlot (returns 1, no calls)
        s = meaning.sig(NEW, WHERE)
        self.assertEqual(s["rets"][0], 0)


class RuleA(unittest.TestCase):
    def setUp(self):
        self.br = load("behaverule")
        self.br.on = lambda: True
        self.br.log = lambda *a, **k: None

    def test_unequal_vs_unequal_not_blocked(self):
        old = {"status": "differ", "aligned": "52"}
        self.assertIsNone(self.br.block(old, WHERE, "differ", 40, "x", ov="unequal", vfn=lambda w, t: "unequal"))

    def test_unequal_vs_equal_blocked(self):
        old = {"status": "differ", "aligned": "52"}
        self.assertEqual(self.br.block(old, WHERE, "differ", 40, "x", ov="equal", vfn=lambda w, t: "unequal"), "behave-unequal")


class Offer(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.bo = load("bestof")

    def test_old_trick(self):
        with tempfile.TemporaryDirectory() as td:
            a, b = Path(td) / "a.cpp", Path(td) / "b.cpp"
            a.write_text("void f(int **p) { *p = (int *)&_ZTV3Foo; }\n")
            b.write_text("void f(int **p) { *p = 0; }\n")
            self.assertTrue(self.bo._old_trick({"path": str(a)}))
            self.assertFalse(self.bo._old_trick({"path": str(b)}))
            self.assertFalse(self.bo._old_trick(None))

    def test_flags_gap(self):
        with tempfile.TemporaryDirectory() as td:
            Path(td, "project.toml").write_text('[x]\na = 1\n[flagsets]  # c\nfpreg = "-O3"\nO2 = "-O2"\n[y]\nfpic = 1\n')
            self.assertEqual(self.bo.flags_gap("//@flags: fpreg\nint x;", td), [])
            self.assertEqual(self.bo.flags_gap("//@flags: fpic\nint x;", td), ["fpic"])
            self.assertEqual(self.bo.flags_gap("int x;", td), [])

    def test_main_defines_every_hand_judge_set(self):
        hj = load("hand_judge")
        for n in hj.FLAGSETS:
            self.assertEqual(self.bo.flags_gap("//@flags: %s\n" % n, os.path.dirname(os.path.dirname(HERE))), [], n)


class RetypeArgs(unittest.TestCase):
    def test_help_and_unknown_exit(self):
        rk = load("retypekept")
        with self.assertRaises(SystemExit) as e:
            rk.parse_args(["--help"])
        self.assertEqual(e.exception.code, 0)
        with self.assertRaises(SystemExit) as e:
            rk.parse_args(["--bogus"])
        self.assertEqual(e.exception.code, 2)
        o = rk.parse_args(["--sample=3", "--dry", "--show=DllX:0x1", "--show", "DllY:0x2"])
        self.assertEqual((o.sample, o.dry, o.show), (3, True, ["DllX:0x1", "DllY:0x2"]))


if __name__ == "__main__":
    unittest.main()
