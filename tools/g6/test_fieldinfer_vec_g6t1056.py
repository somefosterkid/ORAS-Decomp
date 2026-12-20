"""g6t1056: fieldinfer Vec3/Vec4 members (stack Vec3 copied whole, inlined Vec3::Set vstmia), floats copied through
core registers, and vec_runs on typeinfer's u32 runs.
    python3 -I tools/g6/test_fieldinfer_vec_g6t1056.py"""
import collections
import importlib.util
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
spec = importlib.util.spec_from_file_location("fieldinfer_v", os.path.join(HERE, "fieldinfer.py"))
F = importlib.util.module_from_spec(spec)
spec.loader.exec_module(F)


class Ins:
    def __init__(self, t):
        self.mnemonic, _, self.op_str = t.partition(' ')


class MD:
    def __init__(self, lines):
        self.lines = lines

    def disasm(self, code, start):
        return [Ins(x) for x in self.lines]


# DllUSSecretBase:0x127C (the g6t1048 blocker): a Vec3 built on the stack and copied to this+8 with ldm/stm + str
VEC_COPY = ['push {r4, r5, lr}', 'mov r4, r0', 'sub sp, sp, #0xc', 'mov r5, #0', 'vldr s0, [pc, #0x40]', 'mov r0, sp',
            'str r5, [r4, #4]', 'vmov.f32 s2, s0', 'vmov.f32 s1, s0', 'vstmia r0, {s0, s1, s2}', 'ldm r0, {r1, r2, r3}',
            'add ip, r4, #8', 'mov r0, r4', 'stm ip, {r1, r2}', 'str r3, [r4, #0x10]', 'add sp, sp, #0xc', 'pop {r4, r5, pc}']


def run(lines):
    acc, ptr, fa = F.scan(MD(lines), b'', 0, {0: 'C'})
    E = collections.defaultdict(lambda: dict(asm=collections.Counter(), ptr=0, cls=collections.Counter(), draft=collections.Counter(), fn=set()))
    for (c, o, tag), n in acc.items():
        E[o]['asm'][tag] += n
        E[o]['fn'] |= {'f1', 'f2'}
    return acc, {'C': E}


def test_stack_vec3_copy():
    acc, E = run(VEC_COPY)
    assert acc[('C', 8, 'f32c')] and acc[('C', 0xc, 'f32c')] and acc[('C', 0x10, 'f32c')]
    assert acc[('C', 8, 'vec3')] == 1
    assert ('C', 4, 'f32c') not in acc and acc[('C', 4, 'str')] == 1   # str r5 (an int 0) stays an int store
    pl = F.plan('C', E)
    assert [(f[0], f[1]) for f in pl] == [(4, 'u32'), (8, 'Vec3')], pl


def test_int_stack_copy_is_not_float():
    lines = [x.replace('vstmia r0, {s0, s1, s2}', 'stm r0, {r5, r5, r5}') for x in VEC_COPY]
    acc, E = run(lines)
    assert not any(k[2] in ('f32c', 'vec3') for k in acc)


def test_call_clears_stack_floats():
    lines = VEC_COPY[:10] + ['bl #0x1000', 'mov r0, sp'] + VEC_COPY[10:]
    acc, E = run(lines)
    assert not any(k[2] in ('f32c', 'vec3') for k in acc)


def test_vec3_set_vstmia():
    acc, E = run(['add r0, r0, #0x20', 'vstmia r0, {s0, s1, s2}', 'bx lr'])
    assert acc[('C', 0x20, 'vec3')] == 1 and acc[('C', 0x28, 'f32')] == 1
    assert [(f[0], f[1], f[2]) for f in F.plan('C', E)] == [(0x20, 'Vec3', 12)]


def test_vec4_set_range():
    acc, E = run(['add r0, r0, #0x20', 'vstmia r0, {s0-s3}', 'bx lr'])
    assert [(f[0], f[1], f[2]) for f in F.plan('C', E)] == [(0x20, 'Vec4', 16)]


def test_vldm_alone_stays_floats():
    acc, E = run(['vldmia r0, {s0, s1, s2}', 'bx lr'])
    assert [f[1] for f in F.plan('C', E)] == ['f32', 'f32', 'f32']


def test_mixed_word_blocks_vec():
    # one word of the run also read as an int: no float, no Vec3
    acc, E = run(VEC_COPY[:-2] + ['ldr r1, [r4, #0xc]'] + VEC_COPY[-2:])
    assert 'Vec3' not in [f[1] for f in F.plan('C', E)]


def test_vec_runs_on_u32_lines():
    F._SRC['u'] = set()
    F._SRC.setdefault('d', {})
    F.src_uses = lambda name, cls: False
    body = '{\n    u32 m_4;  // +0x4, 2 fn\n    u32 m_8;  // +0x8, 2 fn\n    u32 m_c;  // +0xc, 2 fn\n    u32 m_10;  // +0x10, 2 fn\n    u16 m_14;\n};\n'
    cnt = [0, 0, 0]
    out = F.vec_runs(body, [(8, 'Vec3', 12, 2, 'asm, moved as one')], 'C', cnt)
    assert 'Vec3 m_8;' in out and 'm_c;' not in out and 'm_10;' not in out and 'u32 m_4;' in out and cnt[2] == 1, out
    # a gap (no m_c line) is left alone
    out = F.vec_runs(body.replace('    u32 m_c;  // +0xc, 2 fn\n', ''), [(8, 'Vec3', 12, 2, 'x')], 'C', cnt)
    assert 'Vec3' not in out


if __name__ == '__main__':
    n = 0
    for k, v in sorted(globals().items()):
        if k.startswith('test_'):
            v()
            n += 1
    print('ok %d tests' % n)
