#ifndef G6_UNK_MAIN_FLOW_0041B64C_A0_H
#define G6_UNK_MAIN_FLOW_0041B64C_A0_H

#include "types.h"

class Unk_GflnetPeerTable;

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 4391D8/0 438C14/0 41B64C/0
struct Unk_main_flow_0041B64C_A0 {
    u8 m_pad0[0x4];
    u32 m_4;
    u8 m_pad1[0x4];
    s32 m_c;
    Unk_GflnetPeerTable *m_10;  // fieldinfer: was u32, 1 fn (asm)
    s32 m_14;
    s32 m_18;
    u8 m_pad2[0x8];
    s32 m_24;
    u8 m_pad3[0x8];
    u32 m_30;
    u32 m_34;
    u8 m_pad4[0x18];
    s32 m_50;
    u8 m_pad5[0xA8];
    s32 m_fc;
    u32 m_100;
    s8 m_104;
    u8 m_105;
    u8 m_106;
    s8 m_107;
    u8 m_pad6[0x1];
    s8 m_109;
    u8 m_pad7[0x7];
    s8 m_111;
    u8 m_112;
    s8 m_113;
};

#endif
