// per-function argument layout: fields at the offsets the code touches, pads between (g6t99 rawoff.py)
#ifndef INCLUDE_UNK_SUB_00470EC0_ARG0_H
#define INCLUDE_UNK_SUB_00470EC0_ARG0_H

#include "types.h"

struct Unk_main_Heap;
struct Unk_sub_00470EC0_Arg0 {
    // the same values as the reset function 0x00470EC0; inlined where a member is constructed (DllSequence:0x00001B70)
    Unk_sub_00470EC0_Arg0()
        : m_0(0), m_4(1), m_8(0xFFFFFFFF), m_c(0), m_d(0), m_e(0), m_f(1), m_10(0), m_11(1), m_14(0), m_18(0), m_1c(0),
          m_20(0xFFFFFFFF), m_24(0), m_28(0), m_2c(0), m_30(0), m_34(1), m_38(0) {}

    u32 m_0;
    u8 m_4;
    u8 pad_5[3];
    u32 m_8;
    u8 m_c;
    u8 m_d;
    u8 m_e;
    u8 m_f;
    u8 m_10;
    u8 m_11;
    u8 pad_12[2];
    void *m_14;
    Unk_main_Heap *m_18;
    Unk_main_Heap *m_1c;
    u32 m_20;
    u8 m_24;
    u8 pad_25[3];
    u32 m_28;
    u8 m_2c;
    u8 pad_2D[3];
    u32 m_30;
    u32 m_34;
    u8 m_38;
};

#endif
