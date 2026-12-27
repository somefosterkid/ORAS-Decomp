//! 0x004A78A4 sub_main_004A78A4
#include "types.h"
#include "main/Unk_MailRecord_004A78A4.h"
extern "C" void sub_main_004CF360(const u16 *src, u16 *dst, s32 len);
extern "C" void sub_main_004A78A4(const Unk_RecordSource_004A78A4 *src, Unk_Record_004A78A4 *dst) {
    const Unk_RecordSource_004A78A4 *src_s = src;
    dst->m_00 = src_s->m_00;
    dst->m_08 = 1;
    dst->m_0c = src_s->m_08;
    dst->m_10 = src_s->m_0c;
    dst->m_14 = src_s->m_10;
    dst->m_18 = src_s->m_12;
    dst->m_1a = src_s->m_14;
    dst->m_1blo = src_s->m_15lo;
    dst->m_1bhi = src_s->m_15hi;
    dst->m_1d = src_s->m_16;
    dst->m_1c = src_s->m_17;
    s16 h1 = src_s->m_18;
    dst->m_1e = h1;
    dst->m_20 = src_s->m_1a;
    dst->m_22 = src_s->m_1c;
    dst->m_24 = src_s->m_1e;
    sub_main_004CF360(src_s->m_28, dst->m_name, 13);
    for (s32 i = 0; i < 0x14; i++) {
        if (src_s->m_2c->m_04[i] == 0) {
            break;
        }
        s32 h0 = static_cast<u16>(i);
        dst->m_4a[static_cast<u16>(i)] = src_s->m_2c->m_04[h0];
    }
    dst->m_28 = src_s->m_20;
    dst->m_2c = src_s->m_24;
    dst->m_2e = src->m_26;
}
