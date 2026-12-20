#ifndef G6_UNK_DLLHEADING_FLOW_000042E4_A0_H
#define G6_UNK_DLLHEADING_FLOW_000042E4_A0_H

#include "types.h"

class Unk_DllHeading_struct_00001778_A2;

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 75A4/0 43D0/0 42E4/0
struct Unk_DllHeading_flow_000042E4_A0 {
    u8 m_pad0[0x2C];
    void *m_2c;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad1[0x4];
    s32 m_34;
    u32 m_38;
    u32 m_3c;
    u32 m_40;
    u32 m_44;
    u32 m_48;
    u32 m_4c;
    f32 m_50;  // fieldinfer: was u32, 1 fn (asm)
    u32 m_54;
    u32 m_58;
    u32 m_5c;
    u32 m_60;
    u32 m_64;
    u32 m_68;
    u32 m_6c;
    u32 m_70;
    u32 m_74;
    s16 m_78;
    u8 m_7a;
    u8 m_pad2[0x1];
    u32 m_7c;
    u8 m_pad3[0x4];
    u8 m_84;
    u8 m_85;
    u8 m_86;
    u8 m_87;
    u8 m_88;
    u8 m_89;
    u8 m_8a;
    s8 m_8b;
    u8 m_pad4[0x1];
    u8 m_8d;
    u8 m_8e;
    u8 m_pad5[0x5];
    u32 m_94;
    u8 m_pad6[0xC];
    s32 m_a4;
    u8 m_pad7[0x8];
    void *m_b0;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad8[0x4];
    s32 m_b8;
    void *m_bc;  // fieldinfer: was s32, 1 fn (asm)
    s32 m_c0;
    Unk_DllHeading_struct_00001778_A2 *m_c4;  // fieldinfer: was s32, 1 fn (asm)
};

#endif
