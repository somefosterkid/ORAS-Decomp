#ifndef G6_UNK_MAIN_FLOW_0020BCBC_A2_H
#define G6_UNK_MAIN_FLOW_0020BCBC_A2_H

#include "types.h"

class Unk_TaskSlot;

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 20BCBC/2 217DB4/2 20D038/2 241CCC/2 241E8C/2
struct Unk_main_flow_0020BCBC_A2 {
    u8 m_pad0[0x58];
    Unk_TaskSlot *m_58;  // fieldinfer: was u32, 4 fn (asm)
    u8 m_pad1[0x28];
    u8 m_84;
    u8 m_pad2[0x7];
    u8 m_8c;
    u8 m_pad3[0x7];
    u8 m_94;
    u8 m_pad4[0x3];
    u8 m_98;
    u8 m_pad5[0xB];
    u8 m_a4;
    u8 m_pad6[0x43];
    u8 m_e8;
    u8 m_pad7[0xBF];
    u8 m_1a8;
    u8 m_pad8[0x3];
};

#endif
