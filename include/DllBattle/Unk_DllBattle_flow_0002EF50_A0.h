#ifndef G6_UNK_DLLBATTLE_FLOW_0002EF50_A0_H
#define G6_UNK_DLLBATTLE_FLOW_0002EF50_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: AB50C/1 2EF50/0 2EFB8/0 AB96C/2
struct Unk_DllBattle_flow_0002EF50_A0 {
    u8 m_pad0[0x19];
    u8 m_19;
    u8 m_1a;
    s8 m_1b;
    // out of line in the original: armlink inlined each call ("mov r0, rX; ldrb r0, [r0, #0x19]")
    u8 GetM19() const;
};

#endif
