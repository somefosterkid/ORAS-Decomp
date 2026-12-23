#ifndef UNK_SUB_MAIN_004D0ED0_ARGS_H
#define UNK_SUB_MAIN_004D0ED0_ARGS_H
#include "types.h"
#include "main/Unk_main_struct_003B4BC8_A1.h"

struct Unk_Flags_004D0ED0 {
    s8 m_0;
    s8 m_1;
    s8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 unk_7;
    Unk_main_struct_003B4BC8_A1 m_8;
};

struct Unk_List_004D0ED0 {
    void *m_0[6];
    u8 m_18;
    u32 Count() const { return m_18; }
};

#endif
