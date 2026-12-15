#ifndef UNK_COUNTER40_H
#define UNK_COUNTER40_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_Counter40 {
    u8 unk_00[0x40];
    u32 m_40;
    u32 m_44;

    bool Advance(u32 d);
};

#endif
