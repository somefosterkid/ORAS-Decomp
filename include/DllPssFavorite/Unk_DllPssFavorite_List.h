#ifndef INCLUDE_DLLPSSFAVORITE_UNK_DLLPSSFAVORITE_LIST_H
#define INCLUDE_DLLPSSFAVORITE_UNK_DLLPSSFAVORITE_LIST_H
#include "types.h"
struct Unk_DllPssFavorite_Node {
    Unk_DllPssFavorite_Node *m_next;
    Unk_DllPssFavorite_Node *m_prev;
};
struct Unk_DllPssFavorite_ItemData {
    u8 unk_0[0x20];
    s32 m_20;
    u8 unk_24[0x4];
    u8 m_28;
    u8 m_29;
    u8 unk_2a[0x2];
};
struct Unk_DllPssFavorite_Item : Unk_DllPssFavorite_ItemData, Unk_DllPssFavorite_Node {
};
struct Unk_DllPssFavorite_List {
    u32 m_count;
    Unk_DllPssFavorite_Node m_end;
};
struct Unk_DllPssFavorite_Row {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
};
struct Unk_DllPssFavorite_Menu {
    u8 unk_0[0xc];
    void *m_c;
    u8 unk_10[0x8];
    u32 m_18;
    s16 m_1c;
    s16 m_1e;
    s16 m_20;
    s16 m_22;
    u8 m_24;
    u8 unk_25[0x15e3];
    u8 m_1608[0x2c];
    s32 m_1634;
    s32 m_1638;
    u8 unk_163c[0x4];
    Unk_DllPssFavorite_List m_1640;
};
#endif
