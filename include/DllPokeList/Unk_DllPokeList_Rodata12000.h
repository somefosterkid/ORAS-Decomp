#ifndef INCLUDE_DLLPOKELIST_UNK_DLLPOKELIST_RODATA12000_H
#define INCLUDE_DLLPOKELIST_UNK_DLLPOKELIST_RODATA12000_H
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"
// the const block at 0x00012000: 0x2CF0 addresses its list setup record at +0x130 from this base
struct Unk_DllPokeList_Rodata12000 {
    u8 m_000[0x130];
    Unk_DllPokeList_ListParam m_130;
};
extern const Unk_DllPokeList_Rodata12000 data_DllPokeList_00012000;
#endif
