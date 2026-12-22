#ifndef INCLUDE_MAIN_UNK_SUB_0041793C_H
#define INCLUDE_MAIN_UNK_SUB_0041793C_H

#include "types.h"

// Object of sub_0041793C: a 4-bit used mask at bit 9 of +0x28 and one value per slot at +0x30.
struct Unk_sub_0041793C {
    u8 unk_00[0x28];
    u32 m_flags;
    u32 m_2c;
    s32 m_values[4];
};

#endif
