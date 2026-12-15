#ifndef UNK_SLOTS40_H
#define UNK_SLOTS40_H

#include "types.h"

// The classes and their fields are guesses.
struct Unk_SlotItem {
    u8 unk_00[0x98];
    u32 m_98;
    u8 unk_9c[4];
    u32 m_a0;
};

struct Unk_Slots40 {
    u8 unk_00[0x40];
    Unk_SlotItem* m_40[5];

    u32 Find(u32 key) const;
};

#endif
