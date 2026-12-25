// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
// G6_LONE_LAYOUT: object seen by this one game function only; fold into a real class when callers are found
#ifndef INCLUDE_UNK_SUB_MAIN_0041E51C_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_0041E51C_ARG0_H

#include "types.h"

struct Unk_main_struct_00346D34;
struct Unk_main_00354D34_Gfx;

struct Unk_sub_main_0041E51C_Arg0 {
    u8 pad_0[4];
    s32 m_4;
    Unk_main_struct_00346D34 *m_8;
    u8 pad_C[4];
    Unk_main_00354D34_Gfx *m_10;
    u8 pad_14[4];
    u8 *m_18;
};

#endif
