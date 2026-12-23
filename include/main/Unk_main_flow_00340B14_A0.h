#ifndef G6_UNK_MAIN_FLOW_00340B14_A0_H
#define G6_UNK_MAIN_FLOW_00340B14_A0_H

#include "types.h"

class Unk_main_vtable_005DCF34;
struct Unk_HeapOwner_00340E18;

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 340C30/0 340B14/0 341344/0
struct Unk_main_flow_00340B14_A0 {
    u8 m_pad0[0x5C];
    void *m_5c;  // the message object of 0x00362580 and 0x00361EBC
    u8 m_pad1[0x1C];
    Unk_main_vtable_005DCF34 *m_7c;  // fieldinfer: was s32, 3 fn (asm)
    s32 m_80;
    u8 m_pad2[0x1014];
    Unk_HeapOwner_00340E18 *m_1098;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad3[0x5];
    s8 m_10a1;
    u8 m_pad4[0x2];
};

#endif
