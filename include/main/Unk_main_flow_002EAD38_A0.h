#ifndef G6_UNK_MAIN_FLOW_002EAD38_A0_H
#define G6_UNK_MAIN_FLOW_002EAD38_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 14 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 2EAD38/0 2EAF50/0 3126D0/0 2EB8D8/0 2EBA04/0 2F0B88/0 2F0D7C/0 2F9440/0 ...
struct Unk_main_flow_002EAD38_A0 {
    u8 m_pad0[0x8];
    void *m_8;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad1[0x1C];
    u32 m_28;
    u8 m_pad2[0x11C];
    u32 m_148;
    u32 m_14c;
    u32 m_150;
    u32 m_154;
    u32 m_158;
    u32 m_15c;
    u32 m_160;
    u32 m_164;
    u32 m_168;
    u32 m_16c;
    void *m_170;  // fieldinfer: was u32, 1 fn (asm)
    u8 m_pad3[0xF4];
    s32 m_268;
    s32 m_26c;
};

#endif
