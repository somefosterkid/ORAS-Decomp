#ifndef UNK_PAIR08_H
#define UNK_PAIR08_H

#include "types.h"
#include "Unk_U32Pair.h"

// The class and its fields are guesses.
struct Unk_Pair08 {
    u8 unk_00[8];
    Unk_U32Pair m_8;

    void SetPair(const Unk_U32Pair* p);
};

#endif
