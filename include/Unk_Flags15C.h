#ifndef UNK_FLAGS15C_H
#define UNK_FLAGS15C_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_Flags15C {
    u8 unk_00[0x15c];
    u32 m_15c;

    void SetBit(s32 a, s32 b, s32 kind);
};

#endif
