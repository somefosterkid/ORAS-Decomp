// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
// G6_LONE_LAYOUT: object seen by this one game function only; fold into a real class when callers are found
#ifndef INCLUDE_UNK_SUB_MAIN_004E8F88_ARG0_ARR_H
#define INCLUDE_UNK_SUB_MAIN_004E8F88_ARG0_ARR_H

#include "types.h"
#include "main/Unk_sub_main_004E8F88_Arg0.h"

struct Unk_sub_main_004E8F88_Arg0_Arr {
    u8 pad_0[0x51DC];
    Unk_sub_main_004E8F88_Arg0 m_51dc[1]; // 0x4 bytes each, count unknown (indexed)
};

#endif
