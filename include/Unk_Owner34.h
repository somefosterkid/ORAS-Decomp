#ifndef UNK_OWNER34_H
#define UNK_OWNER34_H

#include "types.h"

// The classes and their fields are guesses.
struct Unk_Leaf9C {
    u8 unk_00[0x9c];
    u16 m_9c;
    u16 m_9e;
};

struct Unk_Mid90 {
    u8 unk_00[0x90];
    Unk_Leaf9C* m_90;
};

struct Unk_Owner34 {
    u8 unk_00[0x34];
    Unk_Mid90* m_34;

    void SetA(u16 v);
    void SetB(u16 v);
};

#endif
