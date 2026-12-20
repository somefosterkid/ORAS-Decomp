#ifndef G6_UNK_MAIN_FLOW_001E6460_A0_H
#define G6_UNK_MAIN_FLOW_001E6460_A0_H

#include "types.h"

class Unk_main_flow_001E3D2C_A3;
class Unk_main_vtable_005D888C;
class Unk_main_vtable_005E0348;

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 1E6460/0 421314/0 12C7DC/0 4212F4/0 3DCF68/0 3DCD80/0
struct Unk_main_flow_001E6460_A0 {
    u8 m_pad0[0x18];
    u8 m_18;
    u8 m_pad1[0x3];
    Unk_main_vtable_005E0348 *m_1c;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_20;
    u8 m_pad2[0x3];
    void *m_24;  // fieldinfer: was u32, 2 fn (asm)
    u8 m_28;
    u8 m_29;
    u8 m_2a;
    u8 m_2b;
    u8 m_2c;
    u8 m_2d;
    u8 m_2e;
    u8 m_pad3[0x1];
    Unk_main_vtable_005D888C *m_30;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad4[0xB4];
    u8 m_e8;
    u8 m_pad5[0x7];
    Unk_main_flow_001E3D2C_A3 *m_f0;  // fieldinfer: was s32, 1 fn (asm)
    s32 m_f4;
    s32 m_f8;
    u8 m_pad6[0xB68];
    u32 m_c64;
    u16 m_c68;
    u8 m_pad7[0x2];
};

#endif
