#ifndef G6_UNK_DLLBATTLE_FLOW_0002FF6C_A0_H
#define G6_UNK_DLLBATTLE_FLOW_0002FF6C_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 9 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 311B8/0 62C98/0 62E14/0 3169C/0 62EEC/0 31880/0 6F42C/0 308F8/0 ...
struct Unk_DllBattle_flow_0002FF6C_A0 {
    u16 m_0;
    u16 m_2;
    u32 m_4;
    u8 m_pad0[0x4];
    u16 m_c;
    u8 m_pad1[0x2];
    void *m_10;  // fieldinfer: was s32, 1 fn (asm)
};

#endif
