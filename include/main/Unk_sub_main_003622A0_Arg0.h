#ifndef INCLUDE_UNK_SUB_MAIN_003622A0_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_003622A0_ARG0_H
#include "types.h"

struct Unk_main_003622A0_Entry8 {
    u32 m_00;
    u32 m_04;
};

struct Unk_main_003622A0_Entry10 {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
};

struct Unk_sub_main_003622A0_Arg0 {
    u8 m_00[8];
    void *m_08;
    u32 *m_0c;
    Unk_main_003622A0_Entry10 *m_10;
    u8 m_14[8];
    Unk_main_003622A0_Entry8 *m_1c;
    u32 m_20;
    u32 m_24;
};
#endif
