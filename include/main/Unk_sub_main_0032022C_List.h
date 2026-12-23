#ifndef INCLUDE_UNK_SUB_MAIN_0032022C_LIST_H
#define INCLUDE_UNK_SUB_MAIN_0032022C_LIST_H
#include "types.h"
#include "main/Unk_sub_main_0032022C_Item.h"
// the list at arg0->m_30: two arrays of Item pointers with their counts
struct Unk_sub_main_0032022C_List {
    Unk_sub_main_0032022C_Item **m_0;
    u16 m_4;
    u8 unk_6[0x36];
    Unk_sub_main_0032022C_Item **m_3c;
    u16 m_40;
};
#endif
