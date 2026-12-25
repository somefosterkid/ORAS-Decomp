//@flags: fpregO2
//! 0x005300E8 sub_main_005300E8
#include "types.h"

#include "main/Unk_005300E8.h"




extern "C" void sub_main_005300E8(u8 *param_1, int param_2) {
    Entry_005300E8 *src = reinterpret_cast<Entry_005300E8 *>(param_1 + 0xe8);
    Entry_005300E8 *table = *reinterpret_cast<Entry_005300E8 **>(param_1 + 8);
    Entry_005300E8 *dst = table + param_2;

    dst->m_4 = src->m_4;
    dst->m_8 = src->m_8;
    dst->m_c = src->m_c;
    dst->m_10 = src->m_10;
    dst->m_14 = src->m_14;
    dst->m_1c = src->m_1c;
    dst->m_20 = src->m_20;
    dst->m_28 = src->m_28;
    dst->m_30 = src->m_30;
    dst->m_32 = src->m_32;
    dst->m_34.m_28 = src->m_34.m_28;
    Sub34_005300E8 *sub = &dst->m_34;
    sub->m_2c = sub->vf2();
    dst->m_68 = src->m_68;
    dst->m_6c = src->m_6c;
    dst->m_70 = src->m_70;
    dst->m_74[0] = src->m_74[0];
    dst->m_74[1] = src->m_74[1];
    dst->m_74[2] = src->m_74[2];
    dst->m_74[3] = src->m_74[3];
    dst->m_74[4] = src->m_74[4];
    dst->m_74[5] = src->m_74[5];
    dst->m_74[6] = src->m_74[6];
    dst->m_74[7] = src->m_74[7];
    dst->m_74[8] = src->m_74[8];
    dst->m_74[9] = src->m_74[9];
    dst->m_9c = src->m_9c;
    dst->m_9d = src->m_9d;
    dst->m_9e = src->m_9e;
    dst->m_9f = src->m_9f;
    dst->m_a0 = src->m_a0;
    dst->m_a4 = src->m_a4;
    dst->m_a8 = src->m_a8;
    dst->m_b0 = src->m_b0;
    dst->m_b4 = src->m_b4;
}
