#ifndef G6_UNK_DLLFIELD_FLOW_00072EE4_A0_H
#define G6_UNK_DLLFIELD_FLOW_00072EE4_A0_H

#include "types.h"

class Unk_DllField_vtable_0010A998;

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: AE06C/0 ADB0C/0 72FEC/0 72EE4/0
struct Unk_DllField_flow_00072EE4_A0 {
    u8 m_pad0[0xC];
    void *m_c;  // fieldinfer: was s32, 1 fn (asm)
    Unk_DllField_vtable_0010A998 *m_10;  // fieldinfer: was s32, 2 fn (asm)
    u32 m_14;
    s8 m_18;
    s8 m_19;
    u8 m_1a;
    u8 m_pad1[0x1];
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2c;
    u32 m_30;
    u8 m_34;
    u8 m_pad2[0x3];
    u16 m_38;
    u16 m_3a;
    u8 m_pad3[0x8];
    u32 m_44;
    u32 m_48;
    u32 m_4c;
    u8 m_pad4[0x8];
    u8 m_58;
    u8 m_pad5[0x1];
    u16 m_5a;
};

#endif
