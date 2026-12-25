#ifndef HOIST_CHUNKOWNER_H
#define HOIST_CHUNKOWNER_H

#include "types.h"

struct ChunkBuf;

struct ChunkOwner {
    u16 m_0;
    s16 m_2;
    s16 m_4, m_6, m_8, m_a;
    u8 *m_c;
    u8 *m_10, *m_14, *m_18, *m_1c;
    s16 m_20, m_22, m_24, m_26, m_28;
    u8 pad_2a[2];
    u8 *m_2c;
    s32 m_30;
    u8 pad_34[0x1918];
    ChunkBuf *m_buf[2];
};

#endif
