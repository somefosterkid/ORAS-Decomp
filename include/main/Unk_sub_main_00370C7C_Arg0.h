// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_MAIN_00370C7C_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_00370C7C_ARG0_H

#include "types.h"
#include "MathTypes.h"

struct Unk_sub_main_00370C7C_Arg0 {
    s8 m_0;
    u8 pad_1[11];
    s32 m_c;      // frames of the change (0x0011CC50)
    s32 m_10;
    Vec4 m_14;    // current colour
    Vec4 m_24;    // target colour
    Vec4 m_34;    // start colour
    u8 m_44;
    s8 m_45;
    u8 m_46;
    u8 pad_47[1];
    s8 m_48;
    u8 pad_49[19];
    s32 m_5c;
    u8 pad_60[4];
    u8 m_64;
};

#endif
