#ifndef G6_UNK_MAIN_FLOW_00350278_A0_H
#define G6_UNK_MAIN_FLOW_00350278_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 350278/0 3505C4/0 4C5A1C/0
struct Unk_main_flow_Node;
// g6w432: the 0x18-byte record the 350278 recursion writes at m_rec[count] (the count is m_190)
struct Unk_main_flow_Rec {
    u32 m_idx;
    u8 m_flag;
    u8 m_pad5[3];
    Unk_main_flow_Node *m_node;
    u32 m_i;
    u8 m_kind;
    u8 m_pad11[3];
    Unk_main_flow_Rec *m_param;
};
// 0x1C-byte item of a node's array (m_20); m_10 is the flag, m_18 the child node
struct Unk_main_flow_Item {
    u8 m_00[0x10];
    u8 m_10;
    u8 m_pad11[7];
    Unk_main_flow_Node *m_18;
};
struct Unk_main_flow_Node {
    u8 m_00[0x14];
    u32 m_14;
    u32 m_18;
    Unk_main_flow_Item *m_20;
};
struct Unk_main_flow_00350278_A0 {
    void *m_0;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad0[0x10 - 4];
    Unk_main_flow_Rec m_rec[0x10];
    s32 m_190;
};

#endif
