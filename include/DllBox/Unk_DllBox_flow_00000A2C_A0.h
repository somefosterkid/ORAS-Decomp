#ifndef G6_UNK_DLLBOX_FLOW_00000A2C_A0_H
#define G6_UNK_DLLBOX_FLOW_00000A2C_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 12 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: A2C/1 13160/0 4C74/0 F5E0/0 F574/0 8378/0 A2C/0 F0F8/0 ...
struct Unk_DllBox_flow_00000A2C_A0 {
    u8 m_pad0[0x4];
    void *m_4;  // fieldinfer: was s32, 3 fn (asm)
    u8 m_pad1[0x14];
    u32 m_1c;
    u8 m_pad2[0x1];
    s8 m_21;
    u8 m_22;
    u8 m_pad3[0x1];
    s16 m_24;
    u8 m_pad4[0x12];
    u32 m_38;
    u8 m_pad5[0x14];
    void *m_50;  // fieldinfer: was s32, 9 fn (asm)
};

#endif
