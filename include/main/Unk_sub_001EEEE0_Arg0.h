#ifndef INCLUDE_UNK_SUB_001EEEE0_ARG0_H
#define INCLUDE_UNK_SUB_001EEEE0_ARG0_H

#include "types.h"
#include "Unk_Deletable.h"

struct Unk_sub_001EEEE0_Entry {
    void* m_00;
    u32 m_04;
    u16 m_08;  // the key sub_main_001EEC0C searches
    u16 m_0a;
    Unk_Deletable* m_0c;
};

struct Unk_sub_001EEEE0_Arg0 {
    void* m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    u8 m_10;
    Unk_sub_001EEEE0_Entry* m_14;
    u8 m_18;
    s32 m_1c;

    ~Unk_sub_001EEEE0_Arg0();
    void Release();
    void DoRelease();
};

#endif
