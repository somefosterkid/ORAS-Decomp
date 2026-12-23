#ifndef G6_UNK_MAIN_FLOW_00323810_A2_H
#define G6_UNK_MAIN_FLOW_00323810_A2_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 8 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 323810/2 4BE764/0 323F2C/2 32446C/2 324584/2 32473C/2 4BE6FC/0 4BE6B0/0
struct Unk_main_flow_00323810_A2 {
    u8 m_pad0[0x10];
    u32 m_10[6];  // packed colors, picked by the nibbles of a combiner stage record
    u8 m_pad1[0x4];
    u32 m_2c;
    u32 m_30;
    s32 m_34;
    u8 m_pad2[0x15];
    u8 m_4d;
    u8 m_pad3[0x2];
};

#endif
