#ifndef G6_UNK_DLLBATTLEMATCH_FLOW_00009F94_A0_H
#define G6_UNK_DLLBATTLEMATCH_FLOW_00009F94_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 8 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 9F94/0 E738/0 A660/0 11464/0 1195C/0 14560/0 C608/0 15608/0
struct Unk_DllBattleMatch_flow_00009F94_A0 {
    u8 m_pad0[0x4];
    s32 m_4;
    u32 m_8;
    u32 m_c;
    u8 m_pad1[0x4];
    void *m_14;  // fieldinfer: was s32, 2 fn (asm)
    s32 m_18;
    void *m_1c;  // fieldinfer: was s32, 6 fn (asm)
    u8 m_pad2[0x4];
    u32 m_24;
    u8 m_pad3[0x10];
    u32 m_38;
    u8 m_3c;
    u8 m_pad4[0xB];
    s8 m_48;
    u8 m_pad5[0x1];
    u8 m_4a;
    u8 m_pad6[0x5];
    u8 m_50;
    u8 m_pad7[0xB];
    u32 m_5c;
    void *m_60;  // fieldinfer: was s32, 1 fn (asm)
    u32 m_64;
    s8 m_68;
    u8 m_pad8[0x3];
    u32 m_6c;
    u32 m_70;
    u32 m_74;
    u32 m_78;
    u8 m_7c;
    u8 m_pad9[0x3];
    u32 m_80;
    s8 m_84;
    u8 m_pad10[0x7];
    s16 m_8c;
    u16 m_8e;
    u32 m_90;
    u32 m_94;
};

#endif
