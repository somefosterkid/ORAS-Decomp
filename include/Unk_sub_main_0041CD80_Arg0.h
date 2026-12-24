#ifndef UNK_SUB_MAIN_0041CD80_ARG0_H
#define UNK_SUB_MAIN_0041CD80_ARG0_H

#include "types.h"

struct Unk_sub_main_0041CD80_Work {
    u8 unk_0[0x80];
    s32 m_80;
    u8 unk_84[0x32a4];
    u8 m_3328;      // state
    u8 unk_3329[0xf];
    u8 m_3338;
};

struct Unk_sub_main_0041CD80_Arg0 {
    u8 unk_0[0xe4];
    Unk_sub_main_0041CD80_Work *m_e4;
};

#endif
