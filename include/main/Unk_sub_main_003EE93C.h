#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_003EE93C_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_003EE93C_H
#include "types.h"

struct Unk_003EE93C_Pair {
    u32 lo;
    u32 hi;
};

union Unk_003EE93C_Id {
    Unk_003EE93C_Pair w;
    u64 v;
};

struct Unk_003EE93C_Rec {
    Unk_003EE93C_Pair m_00;
    Unk_003EE93C_Id m_08;
    u8 m_10;
};

struct Unk_003EE93C_Src {
    u8 pad_00[0x30];
    Unk_003EE93C_Pair m_30;
    Unk_003EE93C_Pair m_38;
    u64 m_40;
    Unk_003EE93C_Pair m_48;
    u8 pad_50[0x106 - 0x50];
    u8 m_106;
};

struct Unk_003EE93C_Root {
    u8 pad_00[0x38];
    Unk_003EE93C_Src *m_38;
};

struct Unk_003EE93C_Self {
    u8 pad_00[0x18];
    u32 m_18;
    s32 m_1c;
    u16 m_20;
    u32 m_24;
    u8 m_28;
    Unk_003EE93C_Rec m_30[4];
    Unk_003EE93C_Rec m_90[4];
    u32 m_f0;
    u32 m_f4;
};

#endif
