#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_004E74B0_ARG0_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_004E74B0_ARG0_H
#include "types.h"
struct Unk_sub_main_004E74B0_Group {
    u64 m_ids[3];
    u32 m_18;
    u32 m_count : 2;
    u32 m_useShortId : 1;
    u32 : 29;
    u8 m_20[2];
    u8 m_22[3];
};
struct Unk_sub_main_004E74B0_Arg0 {
    u8 unk_0[0x70];
    Unk_sub_main_004E74B0_Group m_70;
};
struct Unk_sub_main_004E74B0_Arg1 {
    u32 m_0;
    u32 m_4;
    u64 m_8;
};
#endif
