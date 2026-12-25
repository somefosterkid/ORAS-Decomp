// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_MAIN_0035BF90_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_0035BF90_ARG0_H

#include "types.h"

struct Unk_sub_main_0035BF90_Row {
    u32 m_0;
    u8 pad_4[0x18];
};

struct Unk_sub_main_0035BF90_Arg0 {
    u8 pad_0[4];
    void *m_4;
    Unk_sub_main_0035BF90_Row *m_8;
    u8 pad_C[12];
    u32 m_18;
    u32 m_1c;
    u8 pad_20[48];
    void *m_50;
    u8 pad_54[20];
    u32 m_68;
};

#endif
