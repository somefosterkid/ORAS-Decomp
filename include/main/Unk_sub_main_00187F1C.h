#ifndef MAIN_UNK_SUB_MAIN_00187F1C_H
#define MAIN_UNK_SUB_MAIN_00187F1C_H
#include "types.h"

// A pool of equal-sized blocks with one "in use" bit per block (names are guesses, the offsets are the game's).
class Unk_sub_main_00187F1C {
public:
    u8 *m_base;       // +0x00: first block
    u8 *unk_4;
    u32 m_blockSize;  // +0x08
    u32 unk_c;
    u32 m_usedCount;  // +0x10
    u8 m_used[1];     // +0x14: one bit per block
};

#endif
