#ifndef G6_UNK_DLLBATTLE_FLOW_000302B0_A1_H
#define G6_UNK_DLLBATTLE_FLOW_000302B0_A1_H

#include "types.h"

class Unk_DllBattle_flow_00053150_A0;

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 302B0/1 30E1C/1 32300/1
struct Unk_DllBattle_flow_000302B0_A1 {
    u8 m_pad0[0x4];
    s32 m_4;
    u32 m_8;
    Unk_DllBattle_flow_00053150_A0 *m_c;  // fieldinfer: was u32, 1 fn (asm)
    u8 m_pad1[0x4];
    s32 m_14;
    u8 m_18;
    u8 m_pad2[0x3];
};

#endif
