#ifndef G6_UNK_DLLBATTLE_FLOW_0002442C_A0_H
#define G6_UNK_DLLBATTLE_FLOW_0002442C_A0_H

#include "types.h"

class Unk_DllBattle_flow_00053150_A0;

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 2442C/0 7105C/0 66068/0 27EA4/1
struct Unk_DllBattle_flow_0002442C_A0 {
    u8 m_pad0[0x4];
    void *m_4;  // fieldinfer: was u32, 2 fn (asm)
    u8 m_pad1[0x4];
    Unk_DllBattle_flow_00053150_A0 *m_c;  // fieldinfer: was u32, 2 fn (asm)
};

#endif
