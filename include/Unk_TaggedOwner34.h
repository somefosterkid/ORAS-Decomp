#ifndef UNK_TAGGEDOWNER34_H
#define UNK_TAGGEDOWNER34_H

#include "types.h"

// The classes and their fields are guesses.
struct Unk_TaggedSlot {
    u8 unk_00[4];
    u32 m_04;
};

struct Unk_TaggedOwner34 {
    u8 unk_00[4];
    u8 m_04;
    u8 unk_05[0x2f];
    Unk_TaggedSlot* m_34;
    u8 unk_38[1];
    u8 m_39;

    void FreeSlot();
};

#endif
