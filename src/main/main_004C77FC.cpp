//! 0x004C77FC sub_main_004C77FC
#include "types.h"
#include "main/Unk_sub_main_004C77FC.h"

extern "C" void sub_main_004C77FC(Unk_sub_main_004C77FC_Self *self, Unk_sub_main_004C77FC_Dst *dst, Unk_sub_main_004C77FC_Src *src, Unk_sub_main_004C77FC_Src *src2) {
    s32 value;
    s32 value2;
    s8 value3;
    s8 value4;
    s8 value5;
    u32 value6;
    s8 value7;
    s16 value8;
    u32 value9;
    if (src->m_4 != 0) {
        dst->m_0 = (u16) src->m_0;
        dst->m_2 = (u16) src->m_2;
    }
    if (src2->m_4 != 0) {
        dst->m_4 = (u16) src2->m_0;
        dst->m_6 = (u16) src2->m_2;
    }
    value3 = (s8) src2->m_4;
    value4 = (s8) src->m_4;
    if ((value = value3 & ~value4) != 0) {
        value = 1;
    }
    if (value4 & ~value3) {
        value2 = 1;
    } else {
        value2 = 0;
    }
    if ((dst->m_9 != 0) && (value != 0)) {
        dst->m_8 = 0;
        dst->m_9 = 0U;
        dst->m_A = 0U;
        dst->m_B = 0;
        return;
    }
    if ((dst->m_A != 0) && (value2 != 0)) {
        dst->m_8 = 1;
        dst->m_9 = 0U;
        dst->m_A = 0U;
        if (self->m_8->m_C == 0) {
            value5 = 1;
        } else {
            value5 = 0;
        }
        dst->m_B = value5;
        return;
    }
    dst->m_8 = value4;
    value6 = ((s8) src->m_4 & ~(s8) src2->m_4) | (s8) dst->m_9;
    if (value6 != 0) {
        value6 = 1;
    }
    dst->m_9 = value6;
    value9 = ((s8) src2->m_4 & ~(s8) src->m_4) | (s8) dst->m_A;
    if (0 != value9) {
        value9 = 1;
    }
    dst->m_A = value9;
    if (self->m_8->m_C == 0) {
        value7 = (s8) src->m_4;
    } else {
        value7 = 0;
    }
    s8 *p_b = &dst->m_B;
    value8 = value7 | *p_b;
    if (value8 != 0) {
        value8 = 1;
    }
    *p_b = value8;
}
