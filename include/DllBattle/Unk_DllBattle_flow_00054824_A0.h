#ifndef G6_UNK_DLLBATTLE_FLOW_00054824_A0_H
#define G6_UNK_DLLBATTLE_FLOW_00054824_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 12 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 7DAC4/0 1B98/0 96760/0 1B80/0 1B88/0 1B90/0 57F70/0 96E34/0 ...
struct Unk_DllBattle_flow_00054824_A0 {
    u8 m_pad0[0x8];
    s32 m_8;
    s32 m_c;
    s32 m_10;
    u8 m_pad1[0x8];
    Unk_DllBattle_flow_00054824_A0 *m_1c;  // fieldinfer: was u32, 1 fn (asm)
    void *m_20;  // fieldinfer: was s32, 3 fn (asm)
    s32 m_24;
    u8 m_pad2[0xC];
    u8 m_34;
    u8 m_pad3[0x7];
    u8 m_3c;
    u8 m_pad4[0x9D];
    u8 m_da;
    u8 m_pad5[0x1];
    u8 m_dc;
    u8 m_pad6[0x3];
    u8 m_e0;
    u8 m_pad7[0x2];
    u8 m_e3;
    u8 m_e4;
    u8 m_pad8[0x1];
    u8 m_e6;
    u8 m_pad9[0x1];
    s32 m_e8;
    u8 m_pad10[0x4];
    s32 m_f0;
    void *m_f4;  // fieldinfer: was s32, 2 fn (asm)
    void *m_f8;  // fieldinfer: was u32, 1 fn (asm)
    Unk_DllBattle_flow_00054824_A0 *m_fc;  // fieldinfer: was s32, 3 fn (asm)
    s32 m_100;
    s8 m_104;
    s8 m_105;
    u8 m_106;
    u8 m_pad11[0x1];
};

#endif
