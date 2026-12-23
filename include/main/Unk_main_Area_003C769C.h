#ifndef INCLUDE_UNK_MAIN_AREA_003C769C_H
#define INCLUDE_UNK_MAIN_AREA_003C769C_H
#include "types.h"
// area record tested by sub_main_003C769C; m_06 selects the arm of the union
struct Unk_main_Area_003C769C_Box {
    s16 m_0;
    s16 m_2;
    u16 m_4;
    u16 m_6;
    s32 m_8;
};
struct Unk_main_Area_003C769C_Cell {
    s32 m_0;
    s16 m_4;
    s16 m_6;
    s16 m_8;
    s16 m_A;
};
struct Unk_main_Area_003C769C {
    u16 m_00;
    u16 m_02;
    u16 m_04;
    u16 m_06;
    union {
        Unk_main_Area_003C769C_Box m_box;
        Unk_main_Area_003C769C_Cell m_cell;
    } m_08;
};
struct Unk_main_Pos_003C769C {
    u32 m_0;
    void *m_4;
    s32 m_8;
    s32 m_C;
    f32 m_10;
};
#endif
