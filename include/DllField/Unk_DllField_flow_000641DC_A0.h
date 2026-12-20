#ifndef G6_UNK_DLLFIELD_FLOW_000641DC_A0_H
#define G6_UNK_DLLFIELD_FLOW_000641DC_A0_H

#include "types.h"

class Unk_main_vtable_005DF560;

// g6t272 typeclus.py: the argument class of 7 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 641DC/0 643A8/0 745E4/0 64CE0/0 64D68/0 651C0/0 74EB0/0
struct Unk_DllField_flow_000641DC_A0 {
    u8 m_pad0[0xC];
    Unk_main_vtable_005DF560 *m_c;  // fieldinfer: was u32, 4 fn (asm)
    u8 m_pad1[0x4];
    s8 m_14;
    u8 m_pad2[0x3];
    s16 m_18;
    u8 m_pad3[0x2];
    s16 m_1c;
    u8 m_pad4[0x6];
    u8 m_24;
    u8 m_pad5[0xF];
    Unk_main_vtable_005DF560 *m_34;  // fieldinfer: was u32, 1 fn (asm)
    u32 m_38;
    u32 m_3c;
    u8 m_pad6[0x14];
    s32 m_54;
};

#endif
