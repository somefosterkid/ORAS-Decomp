// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_MAIN_004C5390_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_004C5390_ARG0_H

#include "types.h"

#include "main/Unk_0014D580.h"

// an entry of the m_10 table: sub_main_004C5390 compares m_4 with its key and hands the entry to sub_main_004C5890
struct Unk_sub_main_004C5390_Elem {
    u8 pad_0[4];
    s32 m_4;
    Unk_0014D580 *m_8;  // the layout resource the panes are taken from
    s32 m_C;                  // pane ids in it
    s32 m_10;
    u8 pad_14[0x4a];
    u8 m_5E;                  // the parents of pane m_C have to be visible too
};

struct Unk_sub_main_004C5390_Arg0 {
    u8 pad_0[16];
    Unk_sub_main_004C5390_Elem **m_10;
    u8 pad_14[4];
    u32 m_18;
};

#endif
