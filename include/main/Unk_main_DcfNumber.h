#ifndef INCLUDE_MAIN_UNK_MAIN_DCFNUMBER_H
#define INCLUDE_MAIN_UNK_MAIN_DCFNUMBER_H

#include "types.h"
#include "main/Unk_main_struct_0040EA3C_A2.h"

// the 4-byte value of sub_main_004E6A90: a DCF directory and file number, stored as one word
union Unk_main_DcfNumber {
    s32 m_all;
    Unk_main_struct_0040EA3C_A2 m_pair;
};

#endif
