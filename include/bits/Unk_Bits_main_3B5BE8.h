#ifndef UNK_BITS_MAIN_3B5BE8_H
#define UNK_BITS_MAIN_3B5BE8_H

#include "types.h"

// G6_LONE_LAYOUT: object seen by this one game function only; fold into a real class when callers are found
// g6t1029: the 16-bit value sub_main_003B5BE8 builds and returns in r0 from three sub_main_00169100 lookups
// (keys 0xD, 0xE, 0xF); field widths from the game's bic/and masks (0xF, 0x3F0, 0xFC00).
struct Unk_Bits_main_3B5BE8 {
    u16 m_b0_4 : 4;
    u16 m_b4_6 : 6;
    u16 m_b10_6 : 6;
};

#endif
