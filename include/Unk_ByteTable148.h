#ifndef UNK_BYTETABLE148_H
#define UNK_BYTETABLE148_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_ByteTable148 {
    u8 unk_00[0x148];
    u32 m_table[1];

    void SetByte(u32 i, u8 v);
};

#endif
