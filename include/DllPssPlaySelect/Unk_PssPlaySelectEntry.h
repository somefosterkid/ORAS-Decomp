#ifndef INCLUDE_UNK_PSSPLAYSELECTENTRY_H
#define INCLUDE_UNK_PSSPLAYSELECTENTRY_H

#include "types.h"

// 0x1C-byte table entry; names are guesses, only the offsets are the game's.
struct Unk_PssPlaySelectEntry {
    u32 m_0;
    u8 unk_4[0x18];
};

#endif
