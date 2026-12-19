#ifndef G6_UNK_DLLPUZZLE_FLOW_00003890_A0_H
#define G6_UNK_DLLPUZZLE_FLOW_00003890_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 4450/0 6668/0 649C/0 6360/0 3890/0
struct Unk_DllPuzzle_flow_00003890_A0 {
    u8 m_pad0[0xC];
    s32 m_c;
    s8 m_10;
    u8 m_pad1[0x3];
    f32 m_14;
    f32 m_18;
    f32 m_1c;
    f32 m_20;
    f32 m_24;
    u8 m_pad2[0xC];
    void *m_34;  // fieldinfer: was s32, 4 fn (asm)
    u8 m_pad3[0x1];
    s8 m_39;
    u8 m_pad4[0x2];
    s32 m_3c;
    u8 m_pad5[0x15FC];
    u32 m_163c;
    s32 m_1640;
    u8 m_pad6[0x24];
    s8 m_1668;
    u8 m_pad7[0x3];
};

#endif
