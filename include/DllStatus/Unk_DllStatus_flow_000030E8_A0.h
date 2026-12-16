#ifndef G6_UNK_DLLSTATUS_FLOW_000030E8_A0_H
#define G6_UNK_DLLSTATUS_FLOW_000030E8_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 34A0/0 3E8/0 30E8/0 57A8/0 613C/0 5D84/0
struct Unk_DllStatus_flow_000030E8_A0 {
    u8 m_pad0[0x14];
    s32 m_14;
    u8 m_pad1[0x4];
    s32 m_1c;
    u8 m_pad2[0x78];
    s32 m_98;
    u8 m_pad3[0x58];
    u32 m_f4;
    u8 m_pad4[0xBC];
    u32 m_1b4;
    u8 m_pad5[0x14];
    u32 m_1cc;
};

#endif
