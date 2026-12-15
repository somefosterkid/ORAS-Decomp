#ifndef UNK_BUSY9F8_H
#define UNK_BUSY9F8_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_Busy9F8 {
    u8 unk_00[0x9f8];
    u8 m_9f8;
    u8 unk_9f9[3];
    u32 m_9fc;

    bool TryRelease();
};

#endif
