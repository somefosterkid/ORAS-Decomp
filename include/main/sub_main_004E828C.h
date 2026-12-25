#ifndef INCLUDE_MAIN_SUB_MAIN_004E828C_H
#define INCLUDE_MAIN_SUB_MAIN_004E828C_H

#include "types.h"

// 0x3e0-byte record; m_2 is 0xffff when it is free
struct Unk_Record_004E828C {
    u16 m_0;
    u16 m_2;
    u8 unk_4[0x3d5];
    u8 m_3d9;  // bit 0 is what code.bin:004E828C counts
    u8 unk_3da[6];
};

struct Unk_sub_main_004E828C_Arg0 {
    u8 unk_0[0x640];
    Unk_Record_004E828C m_640[0x1e];
};

extern "C" u16 sub_main_004E828C(Unk_sub_main_004E828C_Arg0 *arg0);

#endif
