//@flags: fpreg
//! DllField:0x000A7494 sub_DllField_000A7494
#include <math.h>
#include "types.h"
#include "DllField/Unk_DllField_000A7494.h"

extern "C" Unk_DllField_000A7494_Actor *sub_DllField_00000BD0(void *sys);
extern "C" s32 sub_DllField_00000C00(void *sys);
extern "C" int sub_DllField_00001F18(void *sys, s32 flag);
extern "C" f32 sub_DllField_00004E20(f32 x, f32 *intPart);
extern "C" int sub_DllField_00004E28(s32 a0);
extern "C" void sub_DllField_00004E30(void *sys, int a1, int a2);
extern "C" f32 sub_DllField_00090548(Unk_DllField_000A7494_Actor *actor);
extern "C" void sub_DllField_000A3E70(Unk_DllField_000A7494 *self, s32 a1, u32 a2, s32 a3);
extern "C" f32 sub_DllField_000DB360(Unk_DllField_000A7494_Actor *actor);

extern f32 data_005A4310;
extern const u16 data_DllField_000F13B6[][5];
extern const u8 data_DllField_000F2EB8[][16];
extern const u8 data_DllField_000F2F48[][16];

static __forceinline u32 FindRow(u32 id) {
    for (u32 i = 0; i < 9; i++) {
        if (data_DllField_000F13B6[i][0] == id || data_DllField_000F13B6[i][1] == id || data_DllField_000F13B6[i][2] == id || data_DllField_000F13B6[i][3] == id || data_DllField_000F13B6[i][4] == id) {
            return i;
        }
    }
    return 9;
}

static __forceinline s32 LookupValue(const u8 (*table)[16], u32 row, const s32 &key) {
    for (u32 j = 0; j < 8; j += 2) {
        if (table[row][j] == key) {
            return table[row][j + 8];
        }
        if (table[row][j + 1] == key) {
            return table[row][j + 9];
        }
    }
    return 0;
}

static __forceinline bool Op1(const s32 &a, const s32 &b) { return a <= b; }
extern "C" void sub_DllField_000A7494(Unk_DllField_000A7494 *self) {
    Unk_DllField_000A7494_Actor *actor = sub_DllField_00000BD0(self->m_c);
    if (actor != 0) {
        u16 id = actor->Get4A();
        f32 begin = sub_DllField_00090548(actor);
        f32 length = sub_DllField_000DB360(actor);
        s32 handle = sub_DllField_00000C00(self->m_c);
        u32 row = FindRow(id);
        f32* p_data_005A431010 = &data_005A4310;
        f32 half = 0.5f;
        f32 end = begin + length;
        f32 h0 = 0.5f;
        f32 h2 = length;
        if ((*p_data_005A431010) + half > h2 && h2 != 0.0f) {
            f32 whole;
            f32 frac = sub_DllField_00004E20(end, &whole);
            f32 h1 = h2 * h0;
            if (fabsf(1.0f - frac) <= h1) {
                end = whole + 1.0f;
            }
        }
        s32 start = (s32)begin;
        u32 count = (s32)end - start;
        if (row == 9) {
            self->m_fd = 6;
            return;
        }
        s32 level = 0;
        for (u32 i = 0; i < count; i++) {
            s32 h3 = start;
            s32 value = LookupValue(self->m_10 == 0 ? data_DllField_000F2EB8 : data_DllField_000F2F48, row, i + h3);
            if (value >= 1) {
                level = value;
            }
        }
        if (Op1(level, 0) && self->m_ff != 0) {
            level = 1;
            self->m_ff = 0;
        }
        if (level >= 1) {
            if (!sub_DllField_00001F18(self->m_c, 0x10000) || level != 2) {
                sub_DllField_000A3E70(self, handle, row, level);
            }
            if (sub_DllField_00004E28(handle)) {
                sub_DllField_00004E30(self->m_c, 0xC, 4);
            }
        }
    }
}
