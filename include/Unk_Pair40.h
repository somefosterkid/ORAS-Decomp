#ifndef UNK_PAIR40_H
#define UNK_PAIR40_H

#include "types.h"
#include "Unk_U32Pair.h"

// The class and its fields are guesses.
struct Unk_Pair40 {
    u8 unk_00[0x40];
    Unk_U32Pair m_40;

    void SetPair(const Unk_U32Pair* p);
};

#endif
