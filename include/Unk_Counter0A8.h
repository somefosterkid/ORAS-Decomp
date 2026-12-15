#ifndef UNK_COUNTER0A8_H
#define UNK_COUNTER0A8_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_Counter0A8 {
    u8 unk_00[0xa8];
    u32 m_a8;

    void Step();
};

#endif
