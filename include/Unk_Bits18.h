#ifndef UNK_BITS18_H
#define UNK_BITS18_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_Bits18 {
    u32 m_00_lo : 18;
    u32 m_00_hi : 14;

    void SetLow(u32 v);
};

#endif
