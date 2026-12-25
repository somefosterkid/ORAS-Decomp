// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
// G6_LONE_LAYOUT: object seen by this one game function only; fold into a real class when callers are found
#ifndef INCLUDE_UNK_SUB_MAIN_003A0A70_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_003A0A70_ARG0_H

#include "types.h"
#include "main/Unk_main_State_003A15CC.h"
#include "main/Unk_sub_main_003A0A70_Arg0_0.h"

struct Unk_sub_main_003A0A70_Arg0 {
    Unk_sub_main_003A0A70_Arg0_0 *m_0;
    u8 pad_4[112];
    Unk_main_State_003A15CC m_74;
    u8 pad_a0[8];
    s32 m_a8;
};

#endif
