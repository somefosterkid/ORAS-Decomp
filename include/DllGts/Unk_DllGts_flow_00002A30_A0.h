#ifndef G6_UNK_DLLGTS_FLOW_00002A30_A0_H
#define G6_UNK_DLLGTS_FLOW_00002A30_A0_H

#include "types.h"

class Unk_DllGts_vtable_00020548;

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 2E30/0 2A30/0 11240/0 3170/0 11080/0 30F0/0
struct Unk_DllGts_flow_00002A30_A0 {
    u8 m_pad0[0x8];
    u32 m_8;
    u8 m_pad1[0x58];
    Unk_DllGts_vtable_00020548 *m_64;  // fieldinfer: was u32, 1 fn (asm)
    u32 m_68;
    s16 m_6c;
    s16 m_6e;
    s16 m_70;
    s16 m_72;
    u8 m_74;
    u8 m_75;
    u8 m_pad2[0x2];
    s32 m_78;
    u32 m_7c;
    s32 m_80;
    u8 m_pad3[0x12CA];
    s8 m_134e;
    s8 m_134f;
    u8 m_pad4[0x4];
    s32 m_1354;
    u8 m_pad5[0x8];
    u32 m_1360;
};

#endif
