#ifndef UNK_ZUKANLINK_H
#define UNK_ZUKANLINK_H

#include "types.h"

// Guessed: the object a Zukan screen reaches through one pointer (+0x1c of its first
// pointer) holds a byte at +0x31 that the screen sets before it steps on. Only offsets are the game's.
struct Unk_ZukanLinkTarget {
    u8 unk_0[0x31];
    u8 m_mode;  // +0x31
};

struct Unk_ZukanLink {
    u8 unk_0[0x1C];
    Unk_ZukanLinkTarget* m_target;  // +0x1c
};

#endif
