// per-function argument layout: two grid positions at 0x14 and 0x1c
#ifndef INCLUDE_UNK_SUB_003CEC54_ARG0_H
#define INCLUDE_UNK_SUB_003CEC54_ARG0_H
#include "types.h"
struct Unk_sub_003CEC54_Pos {
    s32 x;
    s32 z;
};
struct Unk_sub_003CEC54_Arg0 {
    u8 pad_0[0x14];
    Unk_sub_003CEC54_Pos m_14;
    Unk_sub_003CEC54_Pos m_1c;
};
#endif
