#ifndef G6_UNK_DLLBATTLEMATCH_FLOW_00009B68_A0_H
#define G6_UNK_DLLBATTLEMATCH_FLOW_00009B68_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 9B68/0 EA60/0 101A8/0 1053C/0
struct Unk_DllBattleMatch_flow_00009B68_A0 {
    u8 m_pad0[0x4];
    void *m_4;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad1[0x4];
    u32 m_c;
    u8 m_pad2[0xC];
    void *m_1c;  // fieldinfer: was s32, 3 fn (asm)
    void *m_20;  // fieldinfer: was u32, 1 fn (asm)
    u8 m_pad3[0x14];
    s32 m_38;
    u8 m_3c;
    u8 m_pad4[0xB];
    s8 m_48;
    u8 m_pad5[0x1];
    u8 m_4a;
    u8 m_pad6[0xD];
    u32 m_58;
    u32 m_5c;
};

#endif
