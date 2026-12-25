#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_0012D264_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_0012D264_H

#include "types.h"

// Names are offsets; only the accesses of sub_main_0012D264 are known.
struct Unk_sub_main_0012D264_Words {
    u32 m_0;   // key word 0
    u32 m_4;
    u32 m_8;
};

struct Unk_sub_main_0012D264_Data {
    u8 m_00[0x3c];
    Unk_sub_main_0012D264_Words m_3c;
    u32 m_48;  // bits 24..26: set to drop the last argument, one per kind
};

struct Unk_sub_main_0012D264_Src {
    u8 m_00[8];
    Unk_sub_main_0012D264_Data m_8;
};

struct Unk_sub_main_0012D264_Owner {
    u8 m_00[0x20];
    s32 m_20;
};

#endif
