#ifndef UNK_COPYDESC_H
#define UNK_COPYDESC_H

#include "types.h"

// Describes how one value is copied (names are guesses, offsets are the game's).
struct Unk_CopyDesc {
    u32 m_skip;   // +0x0, bit set = leave that component alone
    u32 unk_4;
    u32 m_kind;   // +0x8, 0..7
};

// A 32-byte block, copied as a unit.
struct Unk_Block32 {
    u32 m_w[8];
};

#endif
