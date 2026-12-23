#ifndef G6_UNK_MAIN_FLOW_003FD9D8_A0_H
#define G6_UNK_MAIN_FLOW_003FD9D8_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 3FD9D8/0 4E40B8/0 3FDA70/0
class Unk_main_vtable_005E1930;

// one row of the table: 12 bytes
struct Unk_main_flow_003FD9D8_Row {
    u32 m_v[2];
    u16 m_8;  // 0xFFFF = empty row
};

struct Unk_main_flow_003FD9D8_A0 {
    u16 m_0;
    u8 m_pad0[0x2];
    Unk_main_flow_003FD9D8_Row *m_4;
    Unk_main_vtable_005E1930 *m_8;
};

#endif
