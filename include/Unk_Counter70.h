#ifndef UNK_COUNTER70_H
#define UNK_COUNTER70_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_Counter70 {
    u8 unk_00[0x70];
    u32 m_70;

    void AddClamped(u32 v);
};

#endif
