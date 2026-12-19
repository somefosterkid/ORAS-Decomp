#ifndef G6_UNK_DLLBATTLE_FLOW_00025590_A1_H
#define G6_UNK_DLLBATTLE_FLOW_00025590_A1_H

#include "types.h"

class Unk_DllBattle_flow_00015180_A0;
class Unk_DllBattle_flow_00053150_A0;

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 25590/1 282E8/0 324D0/1
struct Unk_DllBattle_flow_00025590_A1 {
    u8 m_pad0[0x4];
    Unk_DllBattle_flow_00015180_A0 *m_4;  // fieldinfer: was s32, 2 fn (asm)
    s32 m_8;
    Unk_DllBattle_flow_00053150_A0 *m_c;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad1[0x107E];
    u8 m_108e;
    u8 m_pad2[0x1];
};

#endif
