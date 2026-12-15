#ifndef UNK_004E8A98_H
#define UNK_004E8A98_H
#include "types.h"

// A table: u32 at +0, 0xac entries of two u16 from +4, a bit map from +0x2b4.
// The struct and its names are guesses: only the offsets are the game's.
struct Unk_004E8A98_Entry {
    u16 m_0;
    u16 m_2;
};

struct Unk_004E8A98_Table {
    u32 m_0;
    Unk_004E8A98_Entry m_4[0xac];
    u8 m_2b4[8];
};

#endif
