#ifndef G6_UNK_DLLNUMBERINPUT_FLOW_000006BC_A0_H
#define G6_UNK_DLLNUMBERINPUT_FLOW_000006BC_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 6BC/0 9EC/0 C44/0
struct Unk_DllNumberInput_flow_000006BC_A0 {
    void *m_0;  // fieldinfer: was s32, 3 fn (asm)
    u8 m_pad0[0x4];
    s32 m_8;
    u8 m_pad1[0x8];
    s32 m_14;
    u8 m_pad2[0x42];
    u16 m_5a;
    void *m_5c;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad3[0x4];
    s32 m_64;
    u8 m_pad4[0x4];
    s32 m_6c;
    s32 m_70;
};

#endif
