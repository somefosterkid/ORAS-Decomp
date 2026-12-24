// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_DLLBAG_000101F0_TEMP_R4_H
#define INCLUDE_UNK_SUB_DLLBAG_000101F0_TEMP_R4_H

#include "types.h"
#include "DllBag/Unk_sub_DllBag_000101F0_temp_r4_0.h"

struct Unk_sub_DllBag_000101F0_temp_r4 {
    Unk_sub_DllBag_000101F0_temp_r4_0 *m_0;
    u8 pad_4[0x2c - 4];
    u8 m_2c;           // set when the flow arm of DllBag 0x00011228 leaves
    u8 pad_2D[0x4c - 0x2d];
    u16 m_4c;
    u8 pad_4E[2];
    s32 m_50;
};

#endif
