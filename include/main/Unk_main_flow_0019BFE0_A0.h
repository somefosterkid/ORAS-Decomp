#ifndef G6_UNK_MAIN_FLOW_0019BFE0_A0_H
#define G6_UNK_MAIN_FLOW_0019BFE0_A0_H

#include "types.h"

class Unk_main_flow_0019C348_A2;
class Unk_main_flow_0019C918_A0;

// g6t272 typeclus.py: the argument class of 9 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 3D320C/0 19C3E0/0 19BFE0/0 3D2E70/0 3DC11C/0 19C528/0 19C530/0 401628/1 ...
struct Unk_main_flow_0019BFE0_A0 {
    u8 m_pad0[0x18];
    u32 m_18;
    s8 m_1c;
    u8 m_pad1[0x3];
    s32 m_20;
    u32 m_24;
    u8 m_28;
    s8 m_29;
    u8 m_pad2[0x2];
    u32 m_2c;
    u8 m_pad3[0x30];
    void *m_60;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad4[0x8C];
    u16 m_f0;
    u8 m_pad5[0x1A];
    Unk_main_flow_0019C348_A2 *m_10c;  // fieldinfer: was s32, 3 fn (asm)
    u8 m_pad6[0x64];
    Unk_main_flow_0019C918_A0 *m_174;  // fieldinfer: was s32, 1 fn (asm)
};

#endif
