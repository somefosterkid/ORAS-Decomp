#ifndef UNK_BITS2C_H
#define UNK_BITS2C_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_Bits2C {
    u8 unk_00[0x2c];
    u32 m_2c;

    void SetField(u32 v);
};

#endif
