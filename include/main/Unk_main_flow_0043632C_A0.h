#ifndef G6_UNK_MAIN_FLOW_0043632C_A0_H
#define G6_UNK_MAIN_FLOW_0043632C_A0_H

#include "types.h"

class Unk_main_vtable_005E08DC;

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 43632C/0 436750/0 43789C/0 436D60/0
struct Unk_main_flow_0043632C_A0 {
    u8 m_pad0[0x18];
    u8 m_18;
    u8 m_pad1[0x3];
    s32 m_1c;
    u8 m_pad2[0x4];
    void *m_24;  // fieldinfer: was s32, 1 fn (asm)
    s32 m_28;
    u32 m_2c;
    Unk_main_vtable_005E08DC *m_30;  // fieldinfer: was s32, 2 fn (asm)
    u32 m_34;
    u8 m_pad3[0x10];
    u8 m_48;
    u8 m_pad4[0x5];
    u8 m_4e;
    u8 m_4f;
    u8 m_pad5[0xC];
    s32 m_5c;
    u32 m_60;
    s32 m_64;
    s32 m_68;
    u32 m_6c;
    u8 m_pad6[0x14];
    u32 m_84;
    u32 m_88;
    u8 m_pad7[0x8];
    s8 m_94;
    u8 m_pad8[0x5];
    s8 m_9a;
    s8 m_9b;
};

#endif
