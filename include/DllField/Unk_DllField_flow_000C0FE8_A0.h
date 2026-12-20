#ifndef G6_UNK_DLLFIELD_FLOW_000C0FE8_A0_H
#define G6_UNK_DLLFIELD_FLOW_000C0FE8_A0_H

#include "types.h"

class Unk_main_vtable_005E1930;

// g6t272 typeclus.py: the argument class of 9 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: C1A0C/0 C2060/0 C23A0/0 C1BEC/0 C26E0/0 C0FE8/0 C1100/0 C18AC/0 ...
struct Unk_DllField_flow_000C0FE8_A0 {
    u8 m_pad0[0x18];
    s32 m_18;
    u32 m_1c;
    void *m_20;  // fieldinfer: was u32, 1 fn (asm)
    u32 m_24;
    Unk_main_vtable_005E1930 *m_28;  // fieldinfer: was s32, 1 fn (asm)
    u32 m_2c;
    u8 m_30;
    u8 m_pad1[0xB];
    void *m_3c;  // fieldinfer: was u32, 1 fn (asm)
    u8 m_pad2[0x18];
    u8 m_58;
    u8 m_pad3[0x3];
    u32 m_5c;
    u8 m_60;
    u8 m_61;
    s8 m_62;
    u8 m_pad4[0x5];
    u32 m_68;
    u32 m_6c;
    u32 m_70;
    u8 m_pad5[0x54];
    u32 m_c8;
    void *m_cc;  // fieldinfer: was s32, 1 fn (asm)
    u32 m_d0;
    u8 m_pad6[0x4];
    u8 m_d8;
    u8 m_d9;
    u8 m_da;
    u8 m_db;
    u8 m_pad7[0x4];
    u32 m_e0;
    u32 m_e4;
    u32 m_e8;
    u32 m_ec;
    u32 m_f0;
    u32 m_f4;
    u32 m_f8;
    u32 m_fc;
    u32 m_100;
    u32 m_104;
    u32 m_108;
    u32 m_10c;
    u32 m_110;
    u32 m_114;
    s32 m_118;
    s8 m_11c;
    s8 m_11d;
    s8 m_11e;
    u8 m_11f;
    u8 m_120;
    u8 m_121;
    u8 m_122;
    s8 m_123;
};

#endif
