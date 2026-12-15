#ifndef UNK_SLOTS0F_H
#define UNK_SLOTS0F_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_Slots0F {
    u8 unk_00[0xf];
    u8 m_0f;
    u32 m_10[4];

    void Set(s32 i, u32 v);
    void Clear(s32 i);
};

#endif
