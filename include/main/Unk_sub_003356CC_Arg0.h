// per-function argument layout: fields at the offsets the code touches, pads between (g6t99 rawoff.py)
#ifndef INCLUDE_UNK_SUB_003356CC_ARG0_H
#define INCLUDE_UNK_SUB_003356CC_ARG0_H

#include "types.h"
#include "Unk_DList.h"

struct Unk_sub_003356CC_Arg0 {
    u8 pad_0[0xc];
    u8 m_c[4];
    u8 pad_10[0x14];
    u32 m_24;
    u8 pad_28[80];
    u32 m_78;
    u8 pad_7c[4];
    Unk_DNode m_node;   // +0x80: its link in the lists of Unk_main_vtable_005DC49C
};

#endif
