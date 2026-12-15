#ifndef UNK_MODEHOLDER10_H
#define UNK_MODEHOLDER10_H

#include "types.h"

// The classes and their fields are guesses.
struct Unk_ModeTarget24 {
    u8 unk_00[0x24];
    void* m_24;
};

struct Unk_ModeHolder10 {
    Unk_ModeTarget24* m_00;
    u8 unk_04[0xc];
    void* m_10;
    void* m_14;
    s32 m_18;

    void Reset();
};

#endif
