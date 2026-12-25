//@flags: fpreg
//! DllField:0x000AACA8 sub_DllField_000AACA8
#include "types.h"
#include "DllField/FieldAACA8.h"
#include "DllField/FieldPoolSpawn.h"

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00001030(void *h, u32 slot, s32 value, s32 digits, u32 attr, u32 mode);
extern "C" __value_in_regs FieldSpawnDivMod sub_DllField_00001970(u32 value, u32 divisor);
extern "C" s32 sub_DllField_00002B08(s32 *rng, s32 seed);
extern "C" u32 sub_DllField_00002B10(s32 *rng);
extern "C" int sub_DllField_00002BE0(Unk_DllField_MsgFont_00054308 *world, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllField_00073D18(Unk_DllField_AACA8_Self *self, Unk_DllField_MsgFont_00054308 *world, s32 a2, u8 *a3, s32 a4);
extern "C" s32 data_DllField_000FBA9C[];

static __forceinline s32 *Push(s32 *p, s32 *last, const s32 &value) {
    if (p <= last) {
        *p = value;
        return p + 1;
    }
    sub_DllField_00000330(0, 0, 0);
    return p;
}

static __forceinline s32 Pick(s32 *const &rng, s32 seed, u32 count) {
    sub_DllField_00002B08(rng, seed);
    return data_DllField_000FBA9C[sub_DllField_00001970(sub_DllField_00002B10(rng), count).rem];
}

extern "C" void sub_DllField_000AACA8(Unk_DllField_AACA8_Self *self, Unk_DllField_AACA8_Args *args) {
    Unk_DllField_MsgFont_00054308 *world = self->m_10->m_d0;
    Unk_DllField_AACA8_Values *values = &args->m_30;
    sub_DllField_00073D18(self, world, 0, args->m_10, args->m_2d);
    sub_DllField_00002BE0(world, 1, values->m_00, 1);
    sub_DllField_00001030(world, 2, values->m_02, 5, 0, 1);
    s32 *first = self->m_6c;
    s32 *last = &self->m_6c[31];
    s32 *p1 = Push(first, last, 0x80);
    s32 *last_s = last;
    s32 *p2 = Push(p1, last, 0x81);
    s32 *p3 = Push(p2, last, 0x82);
    s32 *p4 = Push(p3, last, 0x83);
    s32 *p5 = Push(p4, last_s, Pick(self->m_68, values->m_04, 3));
    s32 *p6 = Push(p5, last_s, 0x87);
    s32 *p7 = Push(p6, last_s, 0x88);
    s32 *p8 = Push(p7, last_s, 0x89);
    Push(p8, last_s, 0x8a);
}
