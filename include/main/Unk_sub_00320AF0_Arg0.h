// per-function argument layout: fields at the offsets the code touches, pads between (g6t99 rawoff.py)
#ifndef INCLUDE_UNK_SUB_00320AF0_ARG0_H
#define INCLUDE_UNK_SUB_00320AF0_ARG0_H

#include "types.h"
#include "Unk_main_004C4664_Obj.h"

struct Unk_sub_00320AF0_Arg0 {
    u8 pad_0[8];
    Unk_main_004C4664_Obj m_8;   // a program and its matrix uniform
    u8 pad_64[0xf8];
    s32 m_15c;
    s32 m_160;
    u8 pad_164[0x38];
    s32 m_19c;
    u8 pad_1a0[0x13f];
    u8 m_2df;
};

#endif
