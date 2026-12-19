#ifndef G6_UNK_DLLFIELD_FLOW_0001E52C_A2_H
#define G6_UNK_DLLFIELD_FLOW_0001E52C_A2_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 19 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 1E52C/4 10E0/0 E5F20/0 1E7A4/1 1108/0 1E8CC/1 1110/0 1118/0 ...
struct Unk_DllField_flow_0001E52C_A2 {
    u32 m_0;
    f32 m_4;  // fieldinfer: was u32, 1 fn (asm)
    u32 m_8;
    u32 m_c;
    f32 m_10;  // fieldinfer: was u32, 3 fn (asm)
    u32 m_14;
    u8 m_pad0[0x30];
    void *m_48;  // fieldinfer: was u32, 1 fn (asm)
    u8 m_pad1[0x60];
    void *m_ac;  // fieldinfer: was s32, 1 fn (asm)
    void *m_b0;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad2[0x2C];
    u32 m_e0;
    f32 m_e4;
    u32 m_e8;
    u8 m_pad3[0x94];
    u32 m_180;
    u8 m_pad4[0x40];
    u16 m_1c4;
    s16 m_1c6;
    u8 m_pad5[0x44];
    s32 m_20c;
    u8 m_pad6[0x25C];
    s32 m_46c;
};

#endif
