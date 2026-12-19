#ifndef G6_UNK_MAIN_FLOW_0014E368_A0_H
#define G6_UNK_MAIN_FLOW_0014E368_A0_H

#include "types.h"

class Unk_main_flow_0036C83C_A0;

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 14E368/0 1EA040/0 1EA578/0 1EA124/0
struct Unk_main_flow_0014E368_A0 {
    Unk_main_flow_0036C83C_A0 *m_0;  // fieldinfer: was u32, 2 fn (asm)
    u8 m_pad0[0x1];
    u8 m_5;
    u8 m_pad1[0x7];
    s8 m_d;
    u8 m_e;
    u8 m_pad2[0x415];
    void *m_424;  // fieldinfer: was u32, 1 fn (asm)
    u32 m_428;
};

#endif
