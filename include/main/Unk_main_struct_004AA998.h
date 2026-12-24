// Object behind Unk_main_vtable_005DD86C::m_4 (slot 19 copies part of it out: 004AA990 -> 004AA998)
#ifndef INCLUDE_UNK_MAIN_STRUCT_004AA998_H
#define INCLUDE_UNK_MAIN_STRUCT_004AA998_H

#include "types.h"

struct Unk_main_struct_004AA998_Block20 {
    u32 m_0[8];
};

struct Unk_main_struct_004AA998_Block0C {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

struct Unk_main_struct_004AA998 {
    u8 unk_0[0x18];
    Unk_main_struct_004AA998_Block20 m_18;
    Unk_main_struct_004AA998_Block0C m_38;
    s32 m_44;
};

struct Unk_main_struct_004AA998_Out {
    Unk_main_struct_004AA998_Block20 m_0;
    Unk_main_struct_004AA998_Block0C m_20;
    s32 m_2c;
};

#endif
