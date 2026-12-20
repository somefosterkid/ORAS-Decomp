"""g6t913: fieldinfer f32 decisions and the bare-member source index.
    python3 -I tools/g6/test_fieldinfer_g6t913.py"""
import collections
import importlib.util
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
spec = importlib.util.spec_from_file_location("fieldinfer_t", os.path.join(HERE, "fieldinfer.py"))
F = importlib.util.module_from_spec(spec)
spec.loader.exec_module(F)


def ev(tags, ptr=0):
    # scan() tags a vldr/vstr of an s register 'f32', a core access by its opcode
    return {'asm': collections.Counter(tags), 'ptr': ptr, 'cls': collections.Counter(),
            'draft': collections.Counter(), 'fn': {'a', 'b'}}


def test_pure_vfp_is_f32():
    assert F.decide(ev({'f32': 2}))[0] == 'f32'


def test_core_and_vfp_is_left():
    # armcc moves plain words through s registers too: vldr + str r0 is not a float
    assert F.decide(ev({'f32': 1, 'str': 1})) is None
    assert F.decide(ev({'f32': 1, 'ldr': 1})) is None


def test_pointer_use_is_left():
    assert F.decide(ev({'f32': 1}, ptr=1)) is None


def test_retype_regex_upper_and_s32():
    assert F.RETYPE.match('    u32 m_2C;  // 1 fn')
    assert F.RETYPE.match('    s32 m_24;')
    assert not F.RETYPE.match('    u32 m_count;')


def test_bare_member_regex():
    rx = re.compile(r'(?<![\w.>])((?:unk|m)_[0-9A-Fa-f]+)\b')
    assert rx.findall('sub_00374C80(m_bloom, m_10, m_14, 0, 1);') == ['m_10', 'm_14']
    assert rx.findall('p->m_10 = q.m_14;') == []


if __name__ == '__main__':
    n = 0
    for k, f in sorted(globals().items()):
        if k.startswith('test_') and callable(f):
            f()
            n += 1
    print('ok', n)
