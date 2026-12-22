// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
// G6_LONE_LAYOUT: object seen by this one game function only; fold into a real class when callers are found
#ifndef INCLUDE_UNK_SUB_DLLBATTLE_000634A8_ARG0_0_H
#define INCLUDE_UNK_SUB_DLLBATTLE_000634A8_ARG0_0_H

#include "types.h"

struct Unk_sub_DllBattle_000634A8_Arg0_0 {
    u8 pad_0[152];
    s32 (*m_98)(u8 *);
    u8 pad_9C[32];
    s32 (*m_bc)(u8 *, s32);
    u8 pad_C0[20];
    s32 (*m_d4)(u8 *);
};

#endif
