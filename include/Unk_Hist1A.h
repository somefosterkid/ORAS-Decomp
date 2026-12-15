#ifndef UNK_HIST1A_H
#define UNK_HIST1A_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_Hist1A {
    u8 unk_00[0x1a];
    u16 m_1a;
    u16 m_1c;
    u16 m_1e;
    u16 m_20;

    void Push(u16 v);
};

#endif
