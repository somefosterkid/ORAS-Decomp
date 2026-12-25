// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_MAIN_003C4DE8_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_003C4DE8_ARG0_H

#include "types.h"

struct Unk_InterestPos003C31B0;

struct Unk_sub_main_003C4DE8_Arg0 {
    u8 pad_0[12];
    s32 m_c;                                // mode
    Unk_InterestPos003C31B0 **m_10;         // m_20 positions
    f32 m_14;                               // duration
    f32 m_18;                               // progress
    f32 m_1c;                               // 1 / duration
    u8 m_20;
    u8 m_21;
    u8 m_22;
    s8 m_23;
};

#endif
