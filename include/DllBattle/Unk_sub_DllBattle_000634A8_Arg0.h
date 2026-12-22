// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
// G6_LONE_LAYOUT: object seen by this one game function only; fold into a real class when callers are found
#ifndef INCLUDE_UNK_SUB_DLLBATTLE_000634A8_ARG0_H
#define INCLUDE_UNK_SUB_DLLBATTLE_000634A8_ARG0_H

#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_Arg0_0.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_temp_r0_6.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_temp_r0_2.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_temp_r0_4.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_temp_r0_5.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_temp_r1.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_temp_r0_3.h"

struct Unk_sub_DllBattle_000634A8_Arg0 {
    Unk_sub_DllBattle_000634A8_Arg0_0 *m_0;
    u8 pad_4[196];
    u8 *m_c8;  // heap block, operator delete (0x000634A8)
    Unk_sub_DllBattle_000634A8_temp_r0_6 *m_cc;
    u8 *m_d0[3];  // heap blocks, operator delete
    u8 **m_dc[3];
    Unk_sub_DllBattle_000634A8_temp_r0_2 *m_e8[3];
    Unk_sub_DllBattle_000634A8_temp_r0_4 *m_f4;
    u8 pad_F8[4];
    Unk_sub_DllBattle_000634A8_temp_r0_5 *m_fc;
    Unk_sub_DllBattle_000634A8_temp_r1 *m_100;
    u8 pad_104[36];
    s32 m_128;
    Unk_sub_DllBattle_000634A8_temp_r0_3 *m_12c;
};

#endif
