#ifndef G6_UNK_MAIN_FLOW_0048F3A0_A0_H
#define G6_UNK_MAIN_FLOW_0048F3A0_A0_H

#include "types.h"

class Unk_main_vtable_005DF63C;

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 4904A4/0 48F3A0/0 4905AC/0
struct Unk_main_flow_0048F3A0_A0 {
    u8 m_pad0[0x30];
    s32 m_30;
    u8 m_pad1[0xA];
    u16 m_3e;
    u16 m_40;
    u8 m_pad2[0x22];
    Unk_main_vtable_005DF63C *m_64;  // fieldinfer: was u32, 2 fn (asm)
    u8 m_pad3[0x18];
    s32 m_80;
    s32 m_84;
    s32 m_88;
    u8 m_pad4[0x4];
    s32 m_90;
    s32 m_94;
    u8 m_pad5[0x1];
    s8 m_99;
    u8 m_9a;
    u8 m_pad6[0x45];
    s32 m_e0;
    u8 m_pad7[0x14];
    s8 m_f8;
    s8 m_f9;
    u8 m_fa;
    u8 m_pad8[0x1];
    s32 m_fc;
    u8 m_pad9[0xC];
    s32 m_10c;
};

#endif
