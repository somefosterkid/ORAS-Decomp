#ifndef G6_UNK_DLLBATTLEVIDEOSAVE_FLOW_00000E5C_A0_H
#define G6_UNK_DLLBATTLEVIDEOSAVE_FLOW_00000E5C_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 1404/0 1640/0 E5C/0 173C/1 1880/0 173C/0
struct Unk_DllBattleVideoSave_flow_00000E5C_A0 {
    u8 m_pad0[0x38];
    void *m_38;  // fieldinfer: was s32, 4 fn (asm)
    u8 m_pad1[0x14];
    s32 m_50;
    u32 m_54;
    s8 m_58;
    u8 m_pad2[0xB];
    s32 m_64;
};

#endif
