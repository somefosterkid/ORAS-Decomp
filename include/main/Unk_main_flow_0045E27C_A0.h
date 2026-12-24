#ifndef G6_UNK_MAIN_FLOW_0045E27C_A0_H
#define G6_UNK_MAIN_FLOW_0045E27C_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 45E27C/0 45EA1C/0 45E324/0 4E8A50/0 45E8D0/0
// one slot of the table at +0x2FC: a value and the packed key of the record that set it (26 slots, 0x45E528)
struct Unk_main_flow_0045E27C_Slot {
    u32 m_value;
    u32 m_id : 10;
    u32 m_form : 5;
    u32 m_sex : 2;
    u32 m_rare : 1;
};

struct Unk_main_flow_0045E27C_A0 {
    u8 m_pad0[0x2FC];
    Unk_main_flow_0045E27C_Slot m_slots[26];
};

#endif
