// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_MAIN_0030BAE4_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_0030BAE4_ARG0_H
#include "types.h"
struct Unk_sub_main_0030BAE4_Arg0 {
    u8 pad_0[8];
    u32 m_08;      // target slot (index into CurveTarget::m_D1 and m_E4)
    u8 pad_0C[4];
    u32 m_10;      // first threshold on the quantised ratio
    u32 m_14;      // second threshold on the quantised ratio
    s32 m_18;      // added term, converted from int
    u32 m_1C;      // value between the thresholds (raw u32 bits)
    s32 m_20;      // multiplier of diff (converted from int)
    s32 m_24;      // slope of the ratio above the second threshold
    s32 m_28;      // offset above the second threshold
};
#endif
