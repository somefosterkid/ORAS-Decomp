//@flags: fpregO2
//! 0x001A38E4 sub_main_001A38E4
#include "types.h"
#include "DllPorocCase/PorocScroll.h"

#include "main/Unk_001A38E4.h"
extern "C" s32 sub_0030093C(s32);
extern "C" void sub_main_001A38E4(Sub001A38E4Obj *self, s32 param_2, s16 *out) {
    s32 selected;
    s32 stored;
    s16 count = 0x3f;
    s32 clamp_hi = 0x7fff;
    s32 shifted = param_2 << 15;
    clamp_hi = 0x7fff;
    s32 clamp_lo = ~clamp_hi;
    count = 0x3f;
    do {
        s32 value = __qsub(self->m_8, (s32)self->m_c << 7);
        self->m_8 = value;
        self->m_10[self->m_c] = (u16)*out;
        s16 input = *out;
        if (input < 0) {
            input = (s16)-input;
        }
        self->m_30[self->m_c] = input;
        value = __qadd(self->m_8, (s32)input << 7);
        self->m_8 = value;
        u16 next = (u16)((u16)self->m_c + 1) & 0xf;
        s16 shifted_value = (s16)(value >> 11);
        self->m_c = (s16)next;
        s32 diff = (s32)shifted_value - (s32)self->m_e;
        if (diff > 0) {
            selected = self->m_0;
            self->m_4 = selected;
        } else {
            selected = self->m_4;
            self->m_0 = selected;
        }
        s32 a = __qsub(selected, selected >> 2);
        a = __qadd(a, (s32)shifted_value << 14);
        self->m_0 = a;
        s32 b = __qsub(self->m_4, self->m_4 >> 13);
        b = __qadd(b, (s32)shifted_value << 3);
        self->m_4 = b;
        if (diff > 0) {
            stored = a >> 16;
        } else {
            stored = b >> 16;
        }
        self->m_e = (s16)stored;
        if (param_2 - (s32)self->m_e < 0) {
            s32 scale = sub_0030093C(shifted, (s32)stored);
            s32 result = (s32)((s8)self->m_10[next] * (s8)scale) >> 15;
            if (result >= 0x8000) {
                result = clamp_hi;
            } else if (result < -0x8000) {
                result = clamp_lo;
            }
            *out++ = (s16)result;
        }
        count = (s16)(count - 1);
    } while (count >= 0);
}
