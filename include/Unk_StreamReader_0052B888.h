#ifndef INCLUDE_UNK_STREAMREADER_0052B888_H
#define INCLUDE_UNK_STREAMREADER_0052B888_H

#include "types.h"

struct ReadSource {
    u8  m_00[0xC];
    s32 m_base;     // 0x0C
    u32 m_size;     // 0x10
    s32 m_14;       // 0x14
    u8 *m_data;     // 0x18
};

// Sequential reader over a ReadSource.
struct StreamReader {
    u8          m_00[4];
    u8          m_failed;   // 0x04
    u8          m_05[3];
    ReadSource *m_src;      // 0x08
    u32         m_pos;      // 0x0C
};

#endif
