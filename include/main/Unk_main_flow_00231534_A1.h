#ifndef G6_UNK_MAIN_FLOW_00231534_A1_H
#define G6_UNK_MAIN_FLOW_00231534_A1_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 231534/1 231588/1 23155C/1 2318EC/1
struct Unk_main_flow_00231534_A1 {
    u8 m_pad0[0x25];
    u8 m_25;
    u8 m_26;
    u8 m_pad1[0x1D];
    u16 m_44;
    u8 m_pad2[0x1E];
    u8 m_64;
    u8 m_65;
    u8 m_pad3[0x72];
    void *m_d8;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad4[0x6];
    u16 m_e2;
    u32 m_e4;
};

#endif
