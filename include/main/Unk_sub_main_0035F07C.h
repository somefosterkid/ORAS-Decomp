#ifndef INCLUDE_UNK_SUB_MAIN_0035F07C_H
#define INCLUDE_UNK_SUB_MAIN_0035F07C_H

#include "types.h"

// the objects sub_main_0035F07C reads: a list of pointers (count at +0x18) at +0x40 of the first argument
struct Unk_0035F07C_Item {
    u32 m_0;
    s32 m_4;
    u8 m_8[0x2d];
    s8 m_35;
};

struct Unk_0035F07C_List {
    u8 m_0[0x10];
    Unk_0035F07C_Item **m_10;
    u32 m_14;
    u32 m_18;
};

struct Unk_0035F07C_Owner {
    u8 m_0[0x40];
    Unk_0035F07C_List *m_40;
};

#endif
