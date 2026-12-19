#ifndef G6_UNK_MAIN_FLOW_003C6A54_A0_H
#define G6_UNK_MAIN_FLOW_003C6A54_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 3C6A54/0 3C70A4/0 3C6F70/0 3C71FC/1
struct Unk_main_flow_003C6A54_A0 {
    u8 m_pad0[0x2];
    s16 m_2;
    s16 m_4;
    s16 m_6;
    s32 m_8;
    u8 m_pad1[0x4];
    f32 m_10;  // fieldinfer: was u32, 1 fn (asm)
};

#endif
