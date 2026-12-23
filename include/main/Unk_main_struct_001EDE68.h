#ifndef INCLUDE_MAIN_UNK_MAIN_STRUCT_001EDE68_H
#define INCLUDE_MAIN_UNK_MAIN_STRUCT_001EDE68_H
#include "types.h"
struct Unk_main_struct_001EDE68_Rec {
    u32 m_0;
    u64 m_8;
};
struct Unk_main_struct_001EDE68_Dev {
    s32 m_0;
    u8 unk_4[0x428];
    u8 m_42c;
};
struct Unk_main_struct_001EDE68 {
    u8 unk_0[8];
    u32 m_8;
    u8 unk_c[4];
    u64 m_10[0x64];
    Unk_main_struct_001EDE68_Rec m_330;
    u8 unk_340[0x10];
    s32 m_350;
    u8 m_354;
    u8 unk_355[7];
    s32 m_35c;
    Unk_main_struct_001EDE68_Dev *m_360;
    u8 unk_364[0xdb0c - 0x364];
    u8 m_db0c[0x624];
    u8 m_e130;
};
#endif
