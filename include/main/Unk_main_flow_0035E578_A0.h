#ifndef G6_UNK_MAIN_FLOW_0035E578_A0_H
#define G6_UNK_MAIN_FLOW_0035E578_A0_H

#include "types.h"

class Unk_main_flow_00111AFC_A0;

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 35F0B0/0 35E578/0 3604DC/0 360610/0
struct Unk_main_flow_0035E578_A0 {
    u8 m_pad0[0xC];
    Unk_main_flow_00111AFC_A0 *m_c;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad1[0x30];
    void *m_40;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad2[0x194];
    u16 m_1d8;
    u8 m_pad3[0x2];
};

#endif
