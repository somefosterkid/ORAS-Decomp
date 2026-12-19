#ifndef G6_UNK_DLLFRIENDENTRY_FLOW_00001758_A0_H
#define G6_UNK_DLLFRIENDENTRY_FLOW_00001758_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 368/0 19B4/0 18A4/0 2544/0 1758/0 2A0/0
struct Unk_DllFriendEntry_flow_00001758_A0 {
    u8 m_pad0[0x5C];
    u32 m_5c;
    u8 m_pad1[0x14];
    void *m_74;  // fieldinfer: was s32, 3 fn (asm)
    u8 m_78;
    u8 m_pad2[0xF];
    s8 m_88;
    s8 m_89;
    s8 m_8a;
    s8 m_8b;
    s8 m_8c;
    s8 m_8d;
    u8 m_pad3[0x2];
};

#endif
