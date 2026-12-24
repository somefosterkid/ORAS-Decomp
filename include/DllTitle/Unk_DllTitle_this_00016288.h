#ifndef INCLUDE_UNK_DLLTITLE_THIS_00016288_H
#define INCLUDE_UNK_DLLTITLE_THIS_00016288_H
#include "types.h"
#include "Unk_TitleTask14E28.h"

struct Unk_DllTitle_16288_Params {
    void *m_0;
    u32 m_4;
    f32 m_8;
    s32 m_C;
    u32 m_10;
    s32 m_14;
};

struct Unk_DllTitle_16288_Entry {
    u8 m_0[0x8];
    s32 m_8;
    u8 m_C[0x1c];
};

struct Unk_DllTitle_16288_Item {
    u8 m_0[0x10];
};

struct Unk_DllTitle_16288_List {
    Unk_TitleTask14E28 m_0;
    u8 m_158[0x2f0 - sizeof(Unk_TitleTask14E28)];
    s32 m_2F0;
    u8 m_2F4[0x20];
    Unk_DllTitle_16288_Entry m_314[8];
    u8 m_454[0x20];
    s32 m_474;
    s32 m_478;
    u8 m_47C[0x10];
    s32 m_48C;
    u8 m_490[0x20];
    Unk_DllTitle_16288_Item m_4B0[10];
    s32 m_550;

    Unk_DllTitle_16288_Entry *Entry(s32 i)
    {
        if (i >= 0 && m_2F0 > i)
            return &m_314[i];
        return 0;
    }
    Unk_DllTitle_16288_Item *Item(s32 i)
    {
        if (i >= 0 && m_48C > i)
            return &m_4B0[i];
        return 0;
    }
};

struct Unk_DllTitle_16288_View {
    u8 m_0[0x4];
    void *m_4;
    Unk_DllTitle_16288_Entry *m_8;
    Unk_DllTitle_16288_Entry *m_C;
    u8 m_10[0x8];
    u8 m_18[0x4];
    u8 m_1C[0x8];
    u8 m_24[0xc];
    u32 m_30;
    u8 m_34[0x208];
    u8 m_23C[0x104];

    void Set(void *a, Unk_DllTitle_16288_Entry *b, Unk_DllTitle_16288_Entry *c)
    {
        m_4 = a;
        m_8 = b;
        m_C = c;
    }
};

struct Unk_DllTitle_this_00016288 {
    u8 m_0[0x4];
    void *m_4;
    void *m_8;
    void *m_C;
    Unk_DllTitle_16288_Params m_10;
    u32 m_28;
    u32 m_2C;
    s32 m_30;
    s32 m_34;
    s32 m_38;
    s32 m_3C;
    Unk_DllTitle_16288_View m_40;
    u8 m_380[0xc0];
    Unk_DllTitle_16288_List m_440;
    u8 m_998[0x10];
    u8 m_9A8[0x8];
    u8 m_9B0[0x8];
    u8 m_9B8[0x68];
    s32 m_A20;
    u8 m_A24[0x14];
    u8 m_A38;
    u8 m_A39;
};
#endif
