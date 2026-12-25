#ifndef INCLUDE_MAIN_UNK_MAIN_003A035C_G6T4872_H
#define INCLUDE_MAIN_UNK_MAIN_003A035C_G6T4872_H
#include "types.h"
#include "main/Unk_sub_main_00370F78.h"

// a heap array of words and its length (0x003A035C); names ours
struct Unk_main_Array_003A035C {
    u32 *m_0;
    s32 m_4;
};

// what 0x003A2008 works on: only these members are known; names ours
struct Unk_main_003A2008_Owner {
    u8 m_0[0x38];
    Unk_sub_main_00370F78_Arg0V4 *m_38;
    u8 m_3c[4];
    s32 m_40;
    s32 m_44;
};
#endif
