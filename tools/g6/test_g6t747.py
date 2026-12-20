#!/usr/bin/env python3
"""g6t747 tests: membertypes.py (game record copies -> typed records -> one typed copy in a draft).
Accepted: a 3-word ldm/stm copy; a draft word run that covers a game record exactly (direct, through temporaries,
into an m2c stack local).  Refused: a 2-word run (adjacent-load peephole), a record whose words are only ever
block-copied (blob), a float/pointer clash, a draft run with a word missing, a stack local of another word type."""
import struct, sys, importlib.util
from pathlib import Path
HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location('membertypes_t747', str(HERE / 'membertypes.py'))
mt = importlib.util.module_from_spec(spec)
spec.loader.exec_module(mt)
from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
md = Cs(CS_ARCH_ARM, CS_MODE_ARM)


def code(*words):
    return b''.join(struct.pack('<I', w) for w in words)


# mov r4, r0; add r0, r4, #0xbc; ldm r0, {r0, r1, r2}; add r3, r4, #0x90; stm r3, {r0, r1, r2}; vldr s0, [r4, #0x90]; bx lr
rs, argsc, calls = mt.scan(md, code(0xE1A04000, 0xE28400BC, 0xE8900007, 0xE2843090, 0xE8830007, 0xED940A24, 0xE12FFF1E), 0x1000)
assert [r[:5] for r in rs] == [(('a', 0), 0xBC, ('a', 0), 0x90, 3)], rs
assert rs[0][5] == ('f', '', ''), rs
# the same with two registers: armcc's adjacent-load peephole, not an object
rs2, _, _ = mt.scan(md, code(0xE1A04000, 0xE28400BC, 0xE8900003, 0xE2843090, 0xE8830003, 0xE12FFF1E), 0x1000)
assert rs2 == [], rs2

ft, why = mt.fields_of([{'f', 'w'}, {'w'}, set(), {'p'}])
assert [f[0] for f in ft] == ['f32', 'u32', 'u32', 'void *'] and not why
assert mt.fields_of([set(), set(), {'w'}])[0] is None            # blob: over half only block-copied
assert mt.fields_of([{'f', 'p'}, {'w'}, {'w'}])[0] is None       # float and pointer in one word
ft, why = mt.fields_of([{'A', 'w'}, {'H'}, {'f'}])
assert [(f[0], f[1]) for f in ft] == [('u8', 'f_0'), ('u8', 'unk_1[3]'), ('u16', 'f_4'), ('u8', 'unk_6[2]'), ('f32', 'f_8')], ft

HAVE = {'Vec3': [('f32', 'x'), ('f32', 'y'), ('f32', 'z')], 'Unk_Rec_T': [('f32', 'f_0'), ('u32', 'f_4'), ('u32', 'f_8')]}
REC = (('a', 0), 0xBC, ('a', 0), 0x90, 3, ('f', '', ''))
M2C = '''#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" void f(u8 *arg0) {
    u8 *temp_r0;
    s32 temp_r1;

    temp_r0 = arg0 + 0xBC;
    M2C_FIELD(arg0, f32 *, 0x90) = (f32) M2C_FIELD(arg0, f32 *, 0xBC);
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x94) = temp_r1;
%s}
'''
full = M2C % '    M2C_FIELD(arg0, s32 *, 0x98) = (s32) M2C_FIELD(temp_r0, s32 *, 8);\n'
t, made, notype = mt.rewrite(full, [REC], lambda r: 'Unk_Rec_T', HAVE)
assert made == 1 and 'M2C_FIELD(arg0, Unk_Rec_T *, 0x90) = M2C_FIELD(arg0, Unk_Rec_T *, 0xBC);' in t, t
assert 's32 *, 0x94' not in t and 'temp_r1 = ' not in t and '#include "MemberRecords.h"' in t, t
t, made, notype = mt.rewrite(M2C % '', [REC], lambda r: 'Unk_Rec_T', HAVE)       # word 2 is never copied: not the object
assert made == 0 and t == M2C % ''
t, made, notype = mt.rewrite(full, [REC], lambda r: None, HAVE)                   # no type known: left alone, counted
assert (made, notype) == (0, 1)

STK = '''#include "types.h"
extern "C" void g(u8 *arg0) {
    %s sp8;

    M2C_FIELD(&sp8, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0x1C);
    M2C_FIELD(&sp8, f32 *, 4) = M2C_FIELD(arg0, f32 *, 0x20);
    M2C_FIELD(&sp8, f32 *, 8) = M2C_FIELD(arg0, f32 *, 0x24);
    h(&sp8, %s);
}
'''
SREC = (('a', 0), 0x1C, ('sp',), 8, 3, ('f', 'f', 'f'))
t, made, _ = mt.rewrite(STK % ('f32', 'sp8'), [SREC], lambda r: 'Vec3', HAVE)
assert made == 1 and '    Vec3 sp8;' in t and 'sp8 = M2C_FIELD(arg0, Vec3 *, 0x1C);' in t and 'h((f32 *)&sp8.x, sp8.x);' in t, t
t, made, _ = mt.rewrite(STK % ('s32', 'sp8'), [SREC], lambda r: 'Vec3', HAVE)    # an int local read as a value: refused
assert made == 0
t, made, _ = mt.rewrite(STK % ('s32', '0'), [SREC], lambda r: 'Vec3', HAVE)      # only ever used through its address
assert made == 1 and 'Vec3 sp8;' in t
print('test_g6t747: ok')

# the beam module: same rewrite from the per-function table (config/g6/reccopy.json rows)
spec = importlib.util.spec_from_file_location('scout_g6t747_reccopy_t747', str(HERE / 'scout_g6t747_reccopy.py'))
sc = importlib.util.module_from_spec(spec)
spec.loader.exec_module(sc)
v = sc.variants('//! 0x00100000 g\n' + STK % ('f32', 'sp8'), recs=[[0, 0x1C, 1, 8, 3, 'Vec3']])
assert len(v) == 1 and 'sp8 = M2C_FIELD(arg0, Vec3 *, 0x1C);' in v[0][1], v
assert sc.variants('//! 0x00100000 g\n' + STK % ('f32', 'sp8'), recs=[[0, 0x1C, 1, 8, 3, 'No_Such_Type']]) == []
assert sc.variants('//! 0x00100000 g\n' + STK % ('f32', 'sp8'), recs=[[0, 0x20, 1, 8, 3, 'Vec3']]) == []     # other offset: not this object
print('test_g6t747 scout: ok')
