//@flags: fpregO2
//! 0x003DBB4C sub_003DBB4C
#include "types.h"
#include "main/ChunkBuf.h"
#include "main/ChunkOwner.h"
#include "main/sub_003DBB4C.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" void sub_003DBB4C(ChunkOwner *o, u32 idx) {
    u8 *ptr;
    ChunkBuf *buf;
    u8 *data;
    s32 value;
    s16 value2;
    s32 value3;
    u8 value4;
    u8 value5;
    u8 value6;
    u8 value7;
    u8 value8;

    buf = o->m_buf[idx];
    data = buf->m_data;
    o->m_2c = buf->m_0 + data;
    o->m_30 = buf->m_len - buf->m_0;
    if (buf->m_0 & 3) {
        sub_00126174(0, 0, 0);
    }
    ptr = &data[8];
    o->m_0 = buf->m_id;
    value4 = data[0];
    o->m_2 = (s16) value4;
    o->m_c = ptr;
    u8 ahead = data[0];
    u8 *ptr2 = &data[1];  // needed for the match
    value5 = ptr2[0];
    s16 *at_5 = &o->m_4;
    *at_5 = (s16) value5;
    value = ahead * 0x14;
    o->m_10 = ptr + value;
    u8 ahead_2 = ptr2[0];
    value6 = ptr2[1];
    o->m_6 = (s16) value6;
    value2 = value + (ahead_2 * 0x30);
    o->m_14 = ptr + value2;
    u8 ahead_3 = ptr2[1];
    value7 = ptr2[2];
    o->m_8 = (s16) value7;
    value3 = value2 + (ahead_3 * 0x18);
    o->m_18 = ptr + value3;
    u8 ahead_4 = ptr2[2];
    value8 = ptr2[3];
    o->m_a = (s16) value8;
    o->m_1c = ptr + (value3 + (ahead_4 * 0x18));
    o->m_20 = (s16) value4;
    o->m_22 = (s16) value5;
    o->m_24 = (s16) value6;
    o->m_26 = (s16) value7;
    o->m_28 = (s16) value8;
}
