#ifndef G6_UNK_DLLBATTLE_FLOW_000553B0_A0_H
#define G6_UNK_DLLBATTLE_FLOW_000553B0_A0_H

#include "types.h"

class Unk_DllBattle_flow_00054824_A0;

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 9D6F0/0 5546C/0 553B0/0 9DEF8/0 9D4BC/0
struct Unk_DllBattle_flow_000553B0_A0 {
    u8 m_pad0[0x20];
    void *m_20;  // fieldinfer: was s32, 3 fn (asm)
    u8 m_24;
    u8 m_pad1[0xB5];
    u8 m_da;
    u8 m_pad2[0x8];
    u8 m_e3;
    u8 m_e4;
    u8 m_pad3[0x1];
    u8 m_e6;
    u8 m_pad4[0xD];
    void *m_f4;  // fieldinfer: was u32, 2 fn (asm)
    u8 m_pad5[0x4];
    Unk_DllBattle_flow_00054824_A0 *m_fc;  // fieldinfer: was u32, 5 fn (asm)
    u32 m_100;
    s8 m_104;
    u8 m_105;
    u8 m_106;
    u8 m_pad6[0x1];
};

#endif
