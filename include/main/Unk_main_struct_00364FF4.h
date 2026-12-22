// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00364FF4_H
#define INCLUDE_UNK_MAIN_STRUCT_00364FF4_H

#include "types.h"

struct Unk_main_struct_00364FF4_38;
struct Unk_main_struct_00364FF4_8;
struct Unk_main_struct_00364FF4_C;

struct Unk_main_struct_00364FF4 {
    u8 pad_0[0x8];
    Unk_main_struct_00364FF4_8 *m_8;
    Unk_main_struct_00364FF4_C *m_c;
    u8 pad_10[0x14];
    u32 m_24;
    u8 m_28;
    u8 pad_29[0xf];
    Unk_main_struct_00364FF4_38 *m_38;
};

#endif
