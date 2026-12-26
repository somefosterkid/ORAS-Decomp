#ifndef INCLUDE_MAIN_UNK_MAIN_004722F0_H
#define INCLUDE_MAIN_UNK_MAIN_004722F0_H

#include "types.h"

// the object sub_main_004722F0 writes: +0x3f0 gets the argument divided by the count at +0x3ec
struct Unk_main_004722F0 {
    u8 unk_0[0x337];
    s8 m_337;      // +0x337: set to 1
    u8 unk_338[0xB4];
    u32 m_3EC;     // +0x3ec: the divisor
    f32 m_3F0;     // +0x3f0: the quotient
};

#endif
