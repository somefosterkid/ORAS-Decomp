#ifndef UNK_COUNTER0C_H
#define UNK_COUNTER0C_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_Counter0C {
    u8 unk_00[0xc];
    u16 m_0c;

    void AddClamped(u32 v);
};

#endif
