// per-function argument layout: fields at the offsets the code touches, pads between (g6t99 rawoff.py)
// g6t485: no longer folded into Unk_main_vtable_005E1930 (DressUpManager is 0x48 bytes; the fold came from a
// heap parameter that typeinfer mistook for the DressUpManager factory's this)
#ifndef INCLUDE_UNK_SUB_001DF7C0_ARG0_H
#define INCLUDE_UNK_SUB_001DF7C0_ARG0_H

#include "types.h"

struct Unk_sub_001DF7C0_Arg0 {
    u8 pad_0[288];
    u32 m_120;
};

#endif
