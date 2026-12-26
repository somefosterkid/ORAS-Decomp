// g6t8229: per-function layout of 0x002F3ED0
#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_002F3ED0_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_002F3ED0_H

#include "types.h"
#include "main/Unk_sub_main_002FCB68.h"
#include "main/Unk_sub_main_002F40C4_Arg0.h"

struct Unk_main_Sub_002F3ED0 {
    u8 pad_0[8];
    s32 m_8;
    s32 m_c;
    u8 m_10;
};

struct Unk_sub_main_002F3ED0 {
    u8 pad_0[8];
    Unk_main_Sub_002F3ED0 *m_8;
    u8 pad_c[6];
    u8 m_12;
    u8 pad_13[9];
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    u8 pad_2c[0x14];
    Unk_State_002FCB68 m_40;
    u8 pad_end[0xc0 - sizeof(Unk_State_002FCB68)];
    Unk_sub_main_002F40C4_Arg0 m_100;
};

#endif
