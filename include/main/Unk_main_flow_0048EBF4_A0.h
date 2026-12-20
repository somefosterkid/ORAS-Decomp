#ifndef G6_UNK_MAIN_FLOW_0048EBF4_A0_H
#define G6_UNK_MAIN_FLOW_0048EBF4_A0_H
#include "Vec3.h"

#include "types.h"

class Unk_main_vtable_005DF63C;

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 48F1EC/0 4900A8/0 4900C0/0 48EBF4/0 490C1C/0 4918DC/0
struct Unk_main_flow_0048EBF4_A0 {
    void *m_0;  // fieldinfer: was s32, 4 fn (asm)
    u8 m_pad0[0xC];
    Vec3 m_10;  // fieldinfer: +0x10, 1 fn (asm, moved as one)
    u8 m_pad1[0xC];
    u32 m_28;
    u8 m_pad2[0x38];
    Unk_main_vtable_005DF63C *m_64;  // fieldinfer: was s32, 3 fn (asm)
    s32 m_68;
    u8 m_pad3[0x1C];
    s32 m_88;
    u8 m_pad4[0x40];
    f32 m_cc;
    s32 m_d0;
    s32 m_d4;
    u8 m_pad5[0xC];
    u8 m_e4;
    u8 m_pad6[0x3];
    f32 m_e8;
    f32 m_ec;  // fieldinfer: was u32, 1 fn (asm)
    f32 m_f0;
    f32 m_f4;
    u8 m_f8;
    u8 m_f9;
    u8 m_pad7[0x2];
    s32 m_fc;
    u8 m_pad8[0x8];
    s32 m_108;
    u8 m_pad9[0x14];
    u16 m_120;
    u16 m_122;
    u16 m_124;
    u16 m_126;
    u16 m_128;
    u16 m_12a;
    f32 m_12c;
    s32 m_130;
    s32 m_134;
};

#endif
