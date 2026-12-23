#ifndef INCLUDE_UNK_SUB_MAIN_0032022C_ITEM_H
#define INCLUDE_UNK_SUB_MAIN_0032022C_ITEM_H
#include "types.h"
#include "main/Unk_sub_main_0032022C_Rec.h"
// element of the two pointer arrays of the list at arg0->m_30
struct Unk_sub_main_0032022C_Item {
    u8 unk_0[0x28];
    u8 m_28;                 // flags, bit 8 selects the zeroing of m_4c/m_50
    u8 unk_29[0xb];
    Unk_sub_main_0032022C_Rec *m_34;
    u16 m_38;                // record count
    u8 unk_3a[0x12];
    s32 m_4c;
    s32 m_50;
};
#endif
