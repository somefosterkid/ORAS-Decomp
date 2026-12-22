// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
// G6_LONE_LAYOUT: object seen by this one game function only; fold into a real class when callers are found
#ifndef INCLUDE_UNK_SUB_MAIN_003FE670_ARG0_ARR_H
#define INCLUDE_UNK_SUB_MAIN_003FE670_ARG0_ARR_H

#include "types.h"
#include "main/Unk_sub_main_003FE670_Arg0.h"

struct Unk_sub_main_003FE670_Arg0_Arr {
    u8 pad_0[0x44];
    Unk_sub_main_003FE670_Arg0 m_44[1]; // 0x4 bytes each, count unknown (indexed)
};

#endif
