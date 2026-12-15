#ifndef UNK_FLAGSUB_H
#define UNK_FLAGSUB_H

#include "types.h"

// A block with a flag word at 0x12 inside a sub-structure at 0x24. Layout is a guess.
struct Unk_FlagSub {
    u8 m_00[0x12];
    u16 m_12;
    void Set(u32 v) { m_12 = (u16)((v & 1) | (m_12 & ~1)); }
};
struct Unk_Flag36 {
    u8 m_00[0x24];
    Unk_FlagSub m_24;
};

#endif
