#ifndef G6_UNK_DLLSHINKADEMO_FLOW_00002038_A0_H
#define G6_UNK_DLLSHINKADEMO_FLOW_00002038_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 29E0/1 2038/0 3218/1
struct Unk_DllShinkaDemo_flow_00002038_A0 {
    u32 m_0;
    u8 m_pad0[0x4];
    void *m_8;  // fieldinfer: was u32, 2 fn (asm)
    u8 m_pad1[0x4];
    u32 m_10;
    u8 m_pad2[0x10];
    void *m_24;  // fieldinfer: was u32, 1 fn (asm)
    u32 m_28;
};

#endif
