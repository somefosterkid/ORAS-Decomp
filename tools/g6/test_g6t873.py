"""g6t873 tests: vtdtor --syms (code.bin symbol vtable stores) and hand_judge's destructor symbol check (loaded by path)."""
import importlib.util, re, unittest
from pathlib import Path
HERE = Path(__file__).resolve().parent
sp = importlib.util.spec_from_file_location('vtdtor', str(HERE / 'vtdtor.py'))
V = importlib.util.module_from_spec(sp); sp.loader.exec_module(V)

CB = '''#include "types.h"
extern s32 data_005DC3D4;
//! 0x0032F424 sub_main_0032F424
extern "C" void sub_main_0032F424(s32 **arg0) {
    *arg0 = &data_005DC3D4;
    sub_main_00100000(arg0 + 1);
}
'''


class T(unittest.TestCase):
    def test_modof(self):
        self.assertEqual(V.modof('0x0032F424'), 'code.bin')
        self.assertEqual(V.modof('DllBag:0x00000010'), 'DllBag')

    def test_inc_of(self):
        self.assertEqual(V.inc_of('code.bin', 'Unk_main_vtable_005DC3D4'), 'Unk_main_vtable_005DC3D4.h')
        self.assertEqual(V.inc_of('DllBag', 'C'), 'DllBag/C.h')
        self.assertEqual(V.hdir(Path('/r'), 'code.bin'), Path('/r/include'))

    def test_codebin_symbol_store_removed(self):
        pre, body, pt, pn, _ = V.body_of(CB, 0x005DC3D4, False)
        self.assertEqual((pt, pn), ('s32 **', 'arg0'))
        self.assertEqual([l.strip() for l in body if l.strip()], ['sub_main_00100000(arg0 + 1);'])

    def test_other_vtable_kept(self):
        self.assertIsNone(V.body_of(CB, 0x005DC3D8, False))

    def test_hand_judge_dtor_name(self):
        # the sym_problem pattern: a ~name needs a lookbehind, a plain name a word boundary
        def found(base, text):
            lead = r"\b" if base[:1].isalnum() or base[:1] == "_" else r"(?<![\w~])"
            return re.search(r"%s%s\s*\(" % (lead, re.escape(base)), text) is not None
        self.assertTrue(found('~C', 'C::~C() {'))
        self.assertFalse(found('~C', 'C::~CC() {'))
        self.assertTrue(found('f', 'void f(int)'))
        self.assertFalse(found('f', 'void gf(int)'))
        src = (HERE / 'hand_judge.py').read_text()
        self.assertTrue('(?<![' in src and 'w~])' in src)


    def test_rtti_alias(self):
        import os, sys
        os.chdir(str(HERE.parent.parent)); sys.path.insert(0, str(HERE.parent))
        import match
        al = match.rtti_alias()
        # BaseProcess (code.bin class) in DllBag -> DllBag's own copy (same RTTI gfl::proc::BaseProcess)
        self.assertEqual(al.get(('DllBag', '24Unk_main_vtable_005DE6F4')), '26Unk_DllBag_vtable_00015D48')
        self.assertIsNotNone(match.vtable_address('24Unk_main_vtable_005DE6F4', 'DllBag'))
        # a class with no same-RTTI class in that program stays unresolved
        self.assertIsNone(al.get(('DllBag', '24Unk_main_vtable_005D4794')))


    def test_vtproc_own_part(self):
        sp2 = importlib.util.spec_from_file_location('vtproc', str(HERE / 'vtproc.py'))
        P = importlib.util.module_from_spec(sp2); sp2.loader.exec_module(P)
        body = ['    u8 *t;', '    t = M2C_FIELD(arg0, u8 *, 0x24);', '    M2C_FIELD(arg0, s32 **, 0) = &data_DllBag_00015C9C;',
                '    f(t);', '    u8* a_97 = arg0;', '    M2C_FIELD(a_97, s32 **, 0) = &data_DllBag_00015D48;', '    g(arg0);']
        self.assertEqual(P.own_part(body), ['    u8 *t;', '    t = M2C_FIELD(arg0, u8 *, 0x24);', '    f(t);'])
        self.assertIsNone(P.own_part(body[:3]))     # one store: not this shape


    def test_vcalls_and_prune(self):
        hdr = ('struct P {\n    virtual void vf0();\n    virtual void vf1();\n    virtual void vf2();\n};\n'
               'class C {\npublic:\n    virtual ~C();\n    P *m_24;  // +0x24\n};\n')
        body = ['    u8 **t;', '    t = ((u8**)this->m_24);', '    if (t != 0) {',
                '        M2C_FIELD(*t, s32 (**)(...), 8)(t);', '    }']
        self.assertEqual(V.vcalls(body, hdr, 'C'), ['    if (this->m_24 != 0) {', '        this->m_24->vf2();', '    }'])
        bad = body[:3] + ['        M2C_FIELD(*t, s32 (**)(...), 0xC)(t);', '    }']     # no vf3 in P: left alone
        self.assertEqual(V.vcalls(bad, hdr, 'C'), bad)
        sp2 = importlib.util.spec_from_file_location('vtproc', str(HERE / 'vtproc.py'))
        P = importlib.util.module_from_spec(sp2); sp2.loader.exec_module(P)
        self.assertEqual(P.prune(['    u8 *a = arg0;', '    f(this->m_20);']), ['    f(this->m_20);'])
        self.assertEqual(P.prune(['    u8 *a = arg0;', '    f(a);']), ['    u8 *a = arg0;', '    f(a);'])


if __name__ == '__main__':
    unittest.main()
