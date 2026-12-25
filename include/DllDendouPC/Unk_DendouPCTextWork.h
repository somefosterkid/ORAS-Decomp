#ifndef UNK_DENDOUPCTEXTWORK_H
#define UNK_DENDOUPCTEXTWORK_H

#include "types.h"

// Scratch block of DllDendouPC:0x000013A0, passed to its print calls. Names guessed.
struct Unk_DendouPCName {
    s32 m_00[6];
};

struct Unk_DendouPCTextWork {
    Unk_DendouPCName m_Name;
    s16 m_18;
};

struct Unk_DendouPCPoint {
    s32 x;
    s32 y;
    s32 z;
};

#endif
