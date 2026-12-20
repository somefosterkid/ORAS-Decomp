#ifndef G6_UNK_DLLFIELD_FLOW_000200E0_A0_H
#define G6_UNK_DLLFIELD_FLOW_000200E0_A0_H

#include "types.h"

class FieldShareVObj;

// g6t272 typeclus.py: the argument class of 7 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 20CC4/0 8AE48/0 200E0/0 87428/0 20B44/0 201D8/0 8AEDC/0
struct Unk_DllField_flow_000200E0_A0 {
    s32 m_0;
    void *m_4;  // fieldinfer: was u32, 4 fn (asm)
    void *m_8;  // fieldinfer: was u32, 3 fn (asm)
    u32 m_c;
    s32 m_10;
    s32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    f32 m_24;
    u8 m_28;
    u8 m_pad0[0x3];
    s32 m_2c;
    u32 m_30;
    u32 m_34;
    s32 m_38;
    s32 m_3c;
    s32 m_40;
    s16 m_44;
    s8 m_46;
    u8 m_pad1[0x1];
    s16 m_48;
    s16 m_4a;
    s32 m_4c;
    u32 m_50;
    FieldShareVObj *m_54;  // fieldinfer: was u32, 2 fn (asm)
    u32 m_58;
    u16 m_5c;
    u16 m_5e;
};

#endif
