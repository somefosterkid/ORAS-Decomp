#ifndef INCLUDE_MAIN_UNK_REC337330_H
#define INCLUDE_MAIN_UNK_REC337330_H

#include "types.h"

// record read by code.bin 0x00337330: float window at +0 and +4, u32 word at +8,
// flag word at +0xC, bit array at +0x10 (also passed as the table call's argument)
struct Unk_Rec337330 {
    float m_00;
    float m_04;
    u32 m_08;
    u32 m_flags;               // +0xC
    u8 m_bits[1];              // +0x10, length not known
};

#endif
