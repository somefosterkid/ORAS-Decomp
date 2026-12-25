#ifndef INCLUDE_MAIN_SUB_MAIN_00160B24_H
#define INCLUDE_MAIN_SUB_MAIN_00160B24_H

#include "types.h"

struct Unk_main_00160B24 {
    u8 unk_0[0x10];
    u8 m_10;
};

struct Unk_main_004425F8 {
    u8 unk_0[5];
    u8 m_5;
    u8 unk_6[2];
    Unk_main_00160B24 *m_8;
};

extern "C" bool sub_main_00160B24(Unk_main_00160B24 *obj, u32 state);

#endif
