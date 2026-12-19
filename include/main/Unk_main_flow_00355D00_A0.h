#ifndef G6_UNK_MAIN_FLOW_00355D00_A0_H
#define G6_UNK_MAIN_FLOW_00355D00_A0_H

#include "types.h"

class Unk_main_vtable_005E1930;

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 355DDC/0 355D00/0 3560EC/0
struct Unk_main_flow_00355D00_A0 {
    u8 m_pad0[0xC];
    u32 m_c;
    u8 m_pad1[0x24];
    f32 m_34;
    f32 m_38;
    f32 m_3c;
    Unk_main_vtable_005E1930 *m_40;  // fieldinfer: was s32, 1 fn (asm)
    s32 m_44;
    void *m_48;  // fieldinfer: was u32, 1 fn (asm)
    s32 m_4c;
    u8 m_50;
    u8 m_pad2[0x3];
    s32 m_54;
    u8 m_pad3[0x1];
    s8 m_59;
    u8 m_pad4[0x2];
    u32 m_5c;
    u32 m_60;
    s32 m_64;
    Unk_main_vtable_005E1930 *m_68;  // fieldinfer: was s32, 1 fn (asm)
    u32 m_6c;
    u32 m_70;
    u32 m_74;
    u32 m_78;
    s16 m_7c;
    u8 m_pad5[0x2];
};

#endif
