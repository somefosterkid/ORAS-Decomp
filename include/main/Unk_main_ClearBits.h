#ifndef INCLUDE_MAIN_UNK_MAIN_CLEARBITS_H
#define INCLUDE_MAIN_UNK_MAIN_CLEARBITS_H
#include "types.h"

// a bitmap of m_0 bits, MSB first (names are ours)
struct Unk_main_ClearBits {
    u32 m_0;
    u8 pad_4[8];
    u8 *m_C;
    u8 pad_10[4];
};

#endif
