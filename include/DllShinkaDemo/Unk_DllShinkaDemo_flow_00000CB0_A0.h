#ifndef G6_UNK_DLLSHINKADEMO_FLOW_00000CB0_A0_H
#define G6_UNK_DLLSHINKADEMO_FLOW_00000CB0_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: CB0/0 2738/0 11FC/0 25A4/0
struct Unk_DllShinkaDemo_flow_00000CB0_A0 {
    u8 m_pad0[0x4];
    s32 m_4;
    s32 m_8;
    u8 m_pad1[0x8];
    u32 m_14;
    u32 m_18;
    void *m_1c;  // fieldinfer: was u32, 3 fn (asm)
    u32 m_20;
    void *m_24;  // fieldinfer: was u32, 3 fn (asm)
    u8 m_pad2[0x4];
    u32 m_2c;
    u8 m_30;
    u8 m_pad3[0x7];
    u32 m_38;
    u8 m_pad4[0x30];
    u32 m_6c;
    u8 m_pad5[0x18];
    f32 m_88;
    f32 m_8c;
};

#endif
