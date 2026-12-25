// g6t3077: tree node of 0x00347A70 (a grid of cells, each with an optional child grid; offsets from the code)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00347A70_H
#define INCLUDE_UNK_MAIN_STRUCT_00347A70_H

#include "types.h"
#include "proto/sub_00126174.h"

struct Unk_main_struct_00347A70;

struct Unk_main_struct_00347A70_Cell {
    u8 pad_0[0x18];
    Unk_main_struct_00347A70 *m_18;
};

struct Unk_main_struct_00347A70 {
    u8 pad_0[0x14];
    u32 m_14;
    u32 m_18;
    u8 pad_1c[0x4];
    Unk_main_struct_00347A70_Cell *m_20;
    u8 pad_24[0x8];
    u32 m_2c;
    u8 m_30;
    u8 pad_31[0x2];
    u8 m_33;
    u32 Count() const { return m_14 * m_18; }
    Unk_main_struct_00347A70_Cell *At(u32 i) {
        if (i >= Count()) sub_00126174(0, 0, 0);
        return &m_20[i];
    }
    Unk_main_struct_00347A70 *ChildAt(u32 i) {
        if (i >= Count()) sub_00126174(0, 0, 0);
        return m_20[i].m_18;
    }
};

#endif
