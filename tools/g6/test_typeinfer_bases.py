"""g6t783 tests: human-header RTTI bases in typeinfer.py (virtual declarations -> slots, override declarations).
python3 -I tools/g6/test_typeinfer_bases.py"""
import importlib.util, sys, tempfile
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
spec = importlib.util.spec_from_file_location('typeinfer_t', str(HERE / 'typeinfer.py'))
ti = importlib.util.module_from_spec(spec); sys.argv = ['x']; spec.loader.exec_module(ti)


def test_vdecl():
    V = ti.VDECL
    m = V.match('    virtual ~Unk_A() {}'); assert m and m.group('name') == '~Unk_A'
    m = V.match('    virtual ~Unk_A();  // slots 0,1'); assert m.group('cm') == 'slots 0,1'
    m = V.match('    virtual ~Unk_A() {'); assert m and m.group('name') == '~Unk_A'   # multi-line inline body
    m = V.match('    virtual void vf2() = 0;'); assert m.group('name') == 'vf2'
    m = V.match('    virtual u32 *Get(int x) const;  // slot 5'); assert m.group('name') == 'Get' and m.group('cm') == 'slot 5'
    assert V.match('    virtual void vf0(); virtual void vf1();') is None   # two on a line: refused


def test_vslots():
    d = Path(tempfile.mkdtemp())
    (d / 'B.h').write_text('class Unk_B {\npublic:\n    virtual ~Unk_B() {}  // slots 0,1\n    virtual void vf2() = 0;\n    virtual u32 Get(u32 a1);  // slot 3\n    u8 unk_4[0x8];\n};\n')
    (d / 'C.h').write_text('#include "B.h"\nstruct Unk_C : Unk_B {\n    virtual ~Unk_C();\n    virtual void vf4(u32 a1);\n};\n')
    (d / 'D.h').write_text('class Unk_D {\n    virtual void Named();\n};\n')
    ex = {'Unk_B': d / 'B.h', 'Unk_C': d / 'C.h', 'Unk_D': d / 'D.h'}
    vs, ds = ti.human_vslots('Unk_C', ex)
    assert ds == 0 and vs[0] == vs[1] == '~'
    assert vs[2] == 'virtual void vf2()' and vs[3] == 'virtual u32 Get(u32 a1)' and vs[4] == 'virtual void vf4(u32 a1)'
    assert ti.human_vslots('Unk_D', ex) is None   # a named virtual without a slot comment: no proof
    assert ti.human_vslots('Unk_X', ex) is None


def test_slot_decl():
    ti.RES.clear(); ti.HB.clear(); ti.HB_USED.clear()
    ti.RES.update({'Unk_B': dict(nslot=4), 'Unk_C': dict(nslot=5, dbase='Unk_B')})
    ti.HB['Unk_B'] = dict(vs={0: '~', 1: '~', 2: 'virtual void vf2()', 3: 'virtual u32 Get(u32 a1)'})
    assert ti.slot_decl('Unk_C', 3) is None   # base not used through the human-base rule: generated signature
    ti.HB_USED.add('Unk_B')
    assert ti.slot_decl('Unk_C', 3) == 'virtual u32 Get(u32 a1)' and ti.slot_decl('Unk_C', 1) is None


if __name__ == '__main__':
    for n, f in list(globals().items()):
        if n.startswith('test_'): f(); print('ok', n)
