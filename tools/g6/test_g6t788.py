"""g6t788: typeinfer flat_layout (human-base member names through base subobjects and class members), the interface
naming (a hand-typed interface with an RTTI comment wins) and complete_bases (pure-stub slots '= 0', a real slot before
the key function is refused). python3 -I tools/g6/test_g6t788.py"""
import importlib.util, sys, tempfile
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
spec = importlib.util.spec_from_file_location('typeinfer_t', HERE / 'typeinfer.py'); ti = importlib.util.module_from_spec(spec); spec.loader.exec_module(ti)

lay = {'B0': (32, [('0', '(B0 vtable pointer)'), ('4', 'u32 m_value4'), ('8', 'u8[8] unk_8'), ('16', 'void * m_allocation')]),
       'B': (32, [('0', 'struct B0 (primary base)')]),
       'P': (84, [('0', '(P vtable pointer)'), ('4', 'u8[60] m_unk_04'), ('64', 'struct Own m_40'), ('76', 'u8[8] m_unk_4C')]),
       'Own': (12, [('0', 'u8[12] m_unk_00')])}
f = ti.flat_layout(lay, 'B')
assert f['scalar'][4] == ('m_value4', 4) and f['scalar'][16] == ('m_allocation', 16), f
assert (8, 16) in f['bpad'], f
f = ti.flat_layout(lay, 'P')
assert (64, 76, 'm_40') in f['member'] and not f['scalar'] and not f['bpad'], f   # its own pads stay HB pads (augment)

ti.IFACE_KNOWN.clear(); ti.IFACE_KNOWN.update({('DllField', 'UIInputListener'): ('Unk_DllField_Interface74', 'DllField/X.h'), '_done': True})
assert ti.iface_name('DllField', 'app::ui::UIInputListener') == 'Unk_DllField_Interface74'
assert ti.iface_rel('DllField', 'app::ui::UIInputListener') == 'DllField/X.h'
assert ti.iface_name('code.bin', 'app::ui::UITouchBarListener') == 'Unk_main_UITouchBarListener'
assert ti.iface_rel('DllGift', 'a::PGLConnectorListener') == 'DllGift/Unk_DllGift_PGLConnectorListener.h'


def complete(text, slots, nslot):
    d = Path(tempfile.mkdtemp()); p = d / 'Q.h'; p.write_text(text)
    old = ti.ROOT; ti.ROOT = d
    (d / 'include').mkdir(); p2 = d / 'include' / 'Q.h'; p2.write_text(text)
    ti.HB_MISS.clear(); ti.HB_MISS['Q'] = {2: {'D'}}
    res = {'Q': {'nslot': nslot, 'slots': slots, 'args': {}}, 'D': {'args': {}}}
    try:
        out = ti.complete_bases(res, {'Q': p2}, True)
    finally:
        ti.ROOT = old
    return out, p2.read_text()


PURE = ('code.bin', 0x1048D6)
out, t = complete('class Q {\npublic:\n    virtual ~Q() {}\n    u8 m_unk_04[4];\n};\n', {0: 1, 1: 2, 2: PURE, 3: PURE}, 4)
assert 'virtual void vf2() = 0;  // slot 2, code.bin:001048D6' in t and t.index('vf2') < t.index('vf3') < t.index('m_unk_04'), t
out, t = complete('class Q {\npublic:\n    virtual ~Q() {}\n};\n', {0: 1, 1: 2, 2: ('code.bin', 0x4AF61C)}, 3)
assert 'Q' not in out and 'vf2' not in t, t   # a real slot of a class without a key function: refused (would move the vtable)
out, t = complete('class Q {\npublic:\n    virtual ~Q();\n};\n', {0: 1, 1: 2, 2: ('code.bin', 0x4AF61C)}, 3)
assert 'virtual void vf2();  // slot 2, code.bin:004AF61C' in t, t   # after the key function (~Q): declared out of line
print('test_g6t788: ok')
