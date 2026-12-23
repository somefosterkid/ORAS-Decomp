#ifndef INCLUDE_UNK_SUB_MAIN_00352670_H
#define INCLUDE_UNK_SUB_MAIN_00352670_H
#include "types.h"
struct Unk_sub_main_00352670_Item {
    u8 pad_0[4];
    u32 m_4;
    u8 pad_8[0x2c - 8];
    u32 m_2c;
    u8 pad_30[0x5c - 0x30];
    u8 m_5c;
};
struct Unk_sub_main_00352670_List {
    u8 pad_0[0x10];
    Unk_sub_main_00352670_Item **m_10;
    u8 pad_14[4];
    u32 m_18;
    void Set2cById(u32 id, u32 v)
    {
        for (u32 i = 0; i < m_18; i++) {
            Unk_sub_main_00352670_Item *item = m_10[i];
            if (item->m_4 == id)
                item->m_2c = v;
        }
    }
    void SetAll5c(u8 v)
    {
        for (u32 i = 0; i < m_18; i++)
            m_10[i]->m_5c = v;
    }
};
struct Unk_sub_main_00352670_Entry {
    f32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
};
struct Unk_sub_main_00352670_Info {
    u8 pad_0[4];
    u32 m_4;
};
struct Unk_sub_main_00352670_Arg0 {
    u8 pad_0[0x10];
    Unk_sub_main_00352670_List *m_10;
    u8 pad_14[0x78 - 0x14];
    Unk_sub_main_00352670_Info *m_78;
    u32 m_7c;
    u8 pad_80[4];
    Unk_sub_main_00352670_Entry *m_84;
    u32 m_88;
};
#endif
