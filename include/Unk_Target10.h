#ifndef UNK_TARGET10_H
#define UNK_TARGET10_H

#include "types.h"
#include "Unk_Slot10.h"

// The class and its fields are guesses.
struct Unk_Target10 {
    u8 unk_00[0xc];
    Unk_Slot10* m_0c;
    u8 m_10;

    void Post(u32 v);
};

#endif
