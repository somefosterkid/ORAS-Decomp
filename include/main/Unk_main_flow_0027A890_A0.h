#ifndef G6_UNK_MAIN_FLOW_0027A890_A0_H
#define G6_UNK_MAIN_FLOW_0027A890_A0_H

#include "types.h"

class Unk_TaskSlot;
class Unk_main_vtable_005DA780;

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 27A890/0 27B098/0 27AEE0/0
struct Unk_main_flow_0027A890_A0 {
    u8 m_pad0[0x4];
    u8 m_4;
    u8 m_pad1[0x7];
    u32 m_c;
    u8 m_pad2[0x8];
    u32 m_18;
    Unk_TaskSlot *m_1c;  // fieldinfer: was u32, 2 fn (asm)
    u8 m_20;
    u8 m_pad3[0x17];
    s8 m_38;
    u8 m_pad4[0x27];
    s32 m_60;
    u8 m_pad5[0x34];
    s32 m_98;
    u8 m_pad6[0x3C];
    Unk_main_vtable_005DA780 *m_d8;  // fieldinfer: was u32, 1 fn (asm)
    u32 m_dc;
};

#endif
