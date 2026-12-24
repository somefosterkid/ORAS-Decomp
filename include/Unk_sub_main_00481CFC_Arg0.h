// types of sub_main_00481CFC: the owner of the name list and the output records it fills
#ifndef INCLUDE_UNK_SUB_MAIN_00481CFC_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_00481CFC_ARG0_H

#include "types.h"
#include "main/Unk_sub_004C9344_Arg0.h"

struct Unk_sub_main_00481CFC_Arg0 {
    u8 unk_0[0x164];
    s32 m_164;            // number of entries of m_168
    const char **m_168;   // names to look for
    const char *m_16c;    // replaces every non-null name when set
    u8 unk_170[0x4];
    s32 m_174;            // number of records
};

struct Unk_sub_main_00481CFC_Rec {
    s32 m_0[6][4];
    s32 m_60;
    s32 m_64[2][8];       // the matched entries: [0] index in the name list, [1] number of the combiner input (1..0x6c)
    s32 m_a4;             // used columns of m_64
};

struct Unk_sub_main_00481CFC_Arg2 {
    Unk_sub_main_00481CFC_Rec *m_0;
    Unk_sub_004C9344_Arg0 *m_4;
};

#endif
