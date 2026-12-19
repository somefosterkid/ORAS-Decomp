#ifndef G6_UNK_MAIN_FLOW_00340404_A1_H
#define G6_UNK_MAIN_FLOW_00340404_A1_H

#include "types.h"

class Unk_main_vtable_005DD24C;
class Unk_main_vtable_005DE89C;

// g6t272 typeclus.py: the argument class of 11 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 340404/1 4C75A8/0 4C75D0/0 4C781C/0 4C784C/0 344FB8/1 35255C/1 354F38/0 ...
struct Unk_main_flow_00340404_A1 {
    u8 m_pad0[0x4];
    Unk_main_vtable_005DE89C *m_4;  // fieldinfer: was u32, 4 fn (asm)
    Unk_main_vtable_005DD24C *m_8;  // fieldinfer: was s32, 5 fn (asm)
    void *m_c;  // fieldinfer: was s32, 4 fn (asm)
    u8 m_pad1[0x1];
    u8 m_11;
    u8 m_pad2[0x2];
    s32 m_14;
    u32 m_18;
    s32 m_1c;
    s32 m_20;
    u8 m_pad3[0x1];
    u8 m_25;
    u8 m_pad4[0x2];
};

#endif
