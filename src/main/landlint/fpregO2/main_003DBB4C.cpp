//@flags: fpregO2
//! 0x003DBB4C sub_003DBB4C
#include "types.h"
#include "main/ChunkBuf.h"
#include "main/ChunkOwner.h"
#include "main/sub_003DBB4C.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" void sub_003DBB4C(ChunkOwner *o, u32 idx) {
    u8 *temp_r0;
    ChunkBuf *buf;
    u8 *data;
    s32 temp_r1;
    s16 temp_r1_2;
    s32 temp_r1_3;
    u8 temp_r2;
    u8 temp_r3;
    u8 temp_ip;
    u8 temp_r5_2;
    u8 temp_r6_2;

    buf = o->m_buf[idx];
    data = buf->m_data;
    o->m_2c = buf->m_0 + data;
    o->m_30 = buf->m_len - buf->m_0;
    if (buf->m_0 & 3) {
        sub_00126174(0, 0, 0);
    }
    temp_r0 = &data[8];
    o->m_0 = buf->m_id;
    temp_r2 = data[0];
    o->m_2 = (s16) temp_r2;
    o->m_c = temp_r0;
    u8 ahead = data[0];
    {
        u8 *g_1 = &data[1];
        temp_r3 = g_1[0];
        {
            s16 *at_5 = &o->m_4;
            *at_5 = (s16) temp_r3;
        }
        temp_r1 = ahead * 0x14;
        o->m_10 = temp_r0 + temp_r1;
        u8 ahead_2 = g_1[0];
        temp_ip = g_1[1];
        o->m_6 = (s16) temp_ip;
        temp_r1_2 = temp_r1 + (ahead_2 * 0x30);
        o->m_14 = temp_r0 + temp_r1_2;
        u8 ahead_3 = g_1[1];
        temp_r5_2 = g_1[2];
        o->m_8 = (s16) temp_r5_2;
        temp_r1_3 = temp_r1_2 + (ahead_3 * 0x18);
        o->m_18 = temp_r0 + temp_r1_3;
        u8 ahead_4 = g_1[2];
        temp_r6_2 = g_1[3];
        o->m_a = (s16) temp_r6_2;
        o->m_1c = temp_r0 + (temp_r1_3 + (ahead_4 * 0x18));
        o->m_20 = (s16) temp_r2;
        o->m_22 = (s16) temp_r3;
        o->m_24 = (s16) temp_ip;
        o->m_26 = (s16) temp_r5_2;
        o->m_28 = (s16) temp_r6_2;
    }
}
