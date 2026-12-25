#ifndef MAIN_UNK_BITREADER_001F4058_H
#define MAIN_UNK_BITREADER_001F4058_H

#include "types.h"

// Reader of bit fields, most significant first, used by 0x001F4058.
struct Unk_BitReader_001F4058 {
    const u8* m_data;
    u32 m_left;   // bytes not yet read
    u32 m_value;  // the bytes read, the newest at the bottom
    u32 m_bits;   // bits of m_value not yet taken
};

#endif
