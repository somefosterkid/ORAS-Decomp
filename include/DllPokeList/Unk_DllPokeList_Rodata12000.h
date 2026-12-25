#ifndef INCLUDE_DLLPOKELIST_UNK_DLLPOKELIST_RODATA12000_H
#define INCLUDE_DLLPOKELIST_UNK_DLLPOKELIST_RODATA12000_H
#include "types.h"
#include "DllPokeList/PokeListParam.h"
// the const block at 0x00012000: the steps address their list setup records from this base
// (+0x10 by 0xC0C4, +0x70 by 0xC804, +0x130 by 0x2CF0)
struct Unk_DllPokeList_Rodata12000 {
    u8 m_000[0x10];
    Unk_DllPokeList_ListParam m_010;
    u8 m_030[0x20];
    Unk_DllPokeList_ListParam m_050;    // 0xC5CC
    Unk_DllPokeList_ListParam m_070;
    u8 m_090[0xa0];
    Unk_DllPokeList_ListParam m_130;
    Unk_DllPokeList_ListParam m_150;    // 0x2FB8
    u8 m_170[0x100];
    Unk_DllPokeList_ListParam m_270;    // 0x5314
    Unk_DllPokeList_ListParam m_290;    // 0x493C
    Unk_DllPokeList_ListParam m_2b0;    // 0x493C
    Unk_DllPokeList_ListParam m_2d0;    // 0xB174
    Unk_DllPokeList_ListParam m_2f0;    // 0xAA28
    Unk_DllPokeList_ListParam m_310;    // 0xAA28
    Unk_DllPokeList_ListParam m_330;
    Unk_DllPokeList_ListParam m_350;
    u8 m_370[0x60];
    Unk_DllPokeList_ListParam m_3d0;    // 0xA574
    Unk_DllPokeList_ListParam m_3f0;    // 0xB980
};
extern const Unk_DllPokeList_Rodata12000 data_DllPokeList_00012000;
// the same for the records around 0x00012400 (+0xf0 by 0xCF5C)
struct Unk_DllPokeList_Rodata12400 {
    u8 m_000[0xd0];
    Unk_DllPokeList_ListParam m_0d0;    // 0xCD24
    Unk_DllPokeList_ListParam m_0f0;
};
extern const Unk_DllPokeList_Rodata12400 data_DllPokeList_00012400;
#endif
