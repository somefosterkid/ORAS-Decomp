// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
// G6_LONE_LAYOUT: object seen by this one game function only; fold into a real class when callers are found
#ifndef INCLUDE_UNK_SUB_MAIN_004E7328_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_004E7328_ARG0_H

#include "types.h"

struct Unk_sub_main_004E7328_Arg0 {
    u8 pad_0[34];
    u16 m_22[13];  // a name (0x00340E18)
    const u16 *GetName() const;  // removed getter of m_22
    u8 pad_3c[92];
    u8 m_98;
    u8 pad_99[38];
    u8 m_bf;
};

#endif
