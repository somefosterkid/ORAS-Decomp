// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
// G6_LONE_LAYOUT: object seen by this one game function only; fold into a real class when callers are found
#ifndef INCLUDE_UNK_SUB_MAIN_0045D20C_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_0045D20C_ARG0_H

#include "types.h"

struct Unk_sub_main_0045D20C_Arg0 {
    u8 pad_0[456];
    u16 m_1c8[4];  // count: room up to the next known field
    u16 m_1d0[4];  // count: room up to the next known field
    u16 m_1d8[4];  // count: room up to the next known field
    u16 m_1e0[4];  // count: room up to the next known field
    u16 m_1e8[1];  // count unknown (indexed)
};

#endif
