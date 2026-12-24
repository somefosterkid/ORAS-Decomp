#ifndef INCLUDE_UNK_SUB_004681D0_ENTRY_H
#define INCLUDE_UNK_SUB_004681D0_ENTRY_H
#include "types.h"
union Unk_sub_004681D0_Format {
    u16 m_value;
    u8 m_bytes[2];
};
struct Unk_sub_004681D0_Entry {
    u32 m_00;
    s32 m_04;
    u32 m_08;
    s32 m_0C;
    s32 m_10;
    u8 m_14[8];
    s32 m_1C;
    s32 m_20;
    Unk_sub_004681D0_Format m_24;
    Unk_sub_004681D0_Format m_26;
    u8 m_28[3];
    u8 m_2B[5];
};
#endif
