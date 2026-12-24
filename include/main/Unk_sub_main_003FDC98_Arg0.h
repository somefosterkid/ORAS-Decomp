// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_MAIN_003FDC98_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_003FDC98_ARG0_H

#include "types.h"
#include "main/Unk_sub_main_003FDC98_Arg2.h"

struct Unk_sub_main_003FDC98_Arg0 {
    Unk_sub_main_003FDC98_Arg2 *m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s8 m_10;
    s8 m_11;
    u8 pad_12[10];
    s32 m_1c;
    u8 m_20[0x100];  // +0x20, sub_003016E0(m_20, 0x100); the object is 0x120 bytes
};

#endif
