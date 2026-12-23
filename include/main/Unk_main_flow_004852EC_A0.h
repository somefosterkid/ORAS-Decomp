#ifndef G6_UNK_MAIN_FLOW_004852EC_A0_H
#define G6_UNK_MAIN_FLOW_004852EC_A0_H

#include "types.h"
#include "Vec3.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 485C98/0 4852EC/0 485BF0/0 4854E4/0
struct Unk_main_flow_004852EC_A0 {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_pad0[0x1];
    f32 m_4;
    f32 m_8;
    f32 m_c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    void *m_1c;  // fieldinfer: was s32, 3 fn (asm)
    f32 m_20;
    f32 m_24;
    u8 m_pad1[0x8];
    u8 m_30;
    u8 m_pad2[0x3];
    f32 m_34;
    s32 m_38;
    union {
        u8 m_pad3[0x4];  // the name the earlier kept drafts read
        f32 m_3c;
    };
    u8 m_40;
    u8 m_41;
    u8 m_pad4[0x32];
    f32 m_74;
    u8 m_78;
    u8 m_pad5[0xF];
    union {
        Vec3 m_scale88;  // +0x88, the model scale at full size (0x00485E9C)
        struct {         // the names the earlier kept drafts read
            f32 m_88;
            f32 m_8c;
            f32 m_90;
        };
    };
};

#endif
