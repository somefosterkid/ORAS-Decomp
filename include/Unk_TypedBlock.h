#ifndef UNK_TYPEDBLOCK_H
#define UNK_TYPEDBLOCK_H

#include "types.h"

// Tagged block: u16 type tag, then a u32 (offset or value). Layout is a guess.
struct Unk_TypedBlock {
    u16 m_00;
    u16 m_02;
    u32 m_04;
};

// Two tagged blocks at 0x14 and 0x20 inside a bigger record.
struct Unk_TypedPair {
    u8 m_00[0x14];
    Unk_TypedBlock m_14;
    u8 m_1C[4];
    Unk_TypedBlock m_20;
};

#endif
