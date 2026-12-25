// per-function argument layout: fields at the offsets the code touches, pads between (g6t99 rawoff.py)
#ifndef INCLUDE_UNK_SUB_004C9974_ARG0_4_H
#define INCLUDE_UNK_SUB_004C9974_ARG0_4_H

#include "types.h"

struct Unk_sub_004C9974_Arg0_4 {
    u8 pad_0[4];
    s8 m_4;
    u8 pad_5[1];
    u16 m_6;    // number of entries of m_8 (0x004C9988)
    u32 *m_8;   // the entries, one word each
};

#endif
