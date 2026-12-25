//@flags: fpreg
//! 0x004A78A4 sub_main_004A78A4
#include "types.h"
#include "main/Unk_MailRecord_004A78A4.h"
extern "C" void sub_main_004CF360(const u16 *src, u16 *dst, s32 len);
extern "C" void sub_main_004A78A4(const Unk_RecordSource_004A78A4 *src, Unk_Record_004A78A4 *dst) {
    dst->m_00 = src->m_00;
    dst->m_08 = 1;
    dst->m_0c = src->m_08;
    dst->m_10 = src->m_0c;
    dst->m_14 = src->m_10;
    dst->m_18 = src->m_12;
    dst->m_1a = src->m_14;
    dst->m_1blo = src->m_15lo;
    dst->m_1bhi = src->m_15hi;
    dst->m_1d = src->m_16;
    dst->m_1c = src->m_17;
    dst->m_1e = src->m_18;
    dst->m_20 = src->m_1a;
    dst->m_22 = src->m_1c;
    dst->m_24 = src->m_1e;
    sub_main_004CF360(src->m_28, dst->m_name, 13);
    for (s32 i = 0; i < 0x14; i++) {
        if (src->m_2c->m_04[i] == 0) break;
        dst->m_4a[static_cast<u16>(i)] = src->m_2c->m_04[static_cast<u16>(i)];
    }
    dst->m_28 = src->m_20;
    dst->m_2c = src->m_24;
    dst->m_2e = src->m_26;
}
