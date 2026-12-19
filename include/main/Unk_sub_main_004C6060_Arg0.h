// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
// G6_LONE_LAYOUT: object seen by this one game function only; fold into a real class when callers are found
#ifndef INCLUDE_UNK_SUB_MAIN_004C6060_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_004C6060_ARG0_H

#include "types.h"

struct Unk_sub_main_004C6060_Arg0 {
    u8 pad_0[144];
    s32 m_90;
    u8 pad_94[10];
    u16 m_9e;
    u8 pad_A0[40];
    u16 m_c8;
    u8 pad_CA[4];
    s16 m_ce;
    u8 pad_D0[30];
    u16 m_ee;
    u8 pad_F0[24];
    s8 m_108;
};

#endif
