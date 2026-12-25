#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_00020288_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_00020288_H
#include "types.h"
#include "Unk_ZukanLink.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Parts.h"

struct Unk_DllSangoZukan_00020288_Screen {
    virtual void vf0();
    virtual void vf4();
    virtual u32 vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14(void *archive, s32 a);
};

struct Unk_DllSangoZukan_00020288_Save {
    u8 unk_00000[0x14f68];
    u8 m_14f68[4];
};

struct Unk_DllSangoZukan_00020288_Game {
    Unk_DllSangoZukan_00020288_Save *m_00;
    u8 unk_04[0x10];
    void *m_14;
};

struct Unk_DllSangoZukan_00020288_Texts {
    u8 unk_00[0x54];
    void *m_54;
};

struct Unk_DllSangoZukan_00020288_Ui {
    u8 unk_00[0x20];
    void *m_20;
};

struct Unk_DllSangoZukan_00020288_Views {
    u8 unk_00[0xd8];
    void *m_d8;
    void *m_dc;
    u8 m_e0;
    u8 m_e1;
};

struct Unk_DllSangoZukan_00020288_Link {
    void *m_00;
    u8 unk_04[0xc];
    Unk_DllSangoZukan_00020288_Game *m_10;
    u8 unk_14[8];
    Unk_DllSangoZukan_00020288_Texts *m_1c;
    u8 unk_20[0x10];
    Unk_DllSangoZukan_00020288_Ui *m_30;
    Unk_DllSangoZukan_00020288_Views *m_34;
    Unk_ZukanLinkIcons *m_38;
    u8 unk_3c[0x14];
    void *m_50;
};

struct Unk_DllSangoZukan_00020288_Pair {
    u32 m_00;
    u32 m_04;
    void Set(u32 a, u32 b) { m_00 = a; m_04 = b; }
};

struct Unk_DllSangoZukan_00020288_Obj {
    u8 unk_000[0x18];
    Unk_DllSangoZukan_00020288_Link *m_18;
    u8 unk_01c[0x1c];
    void *m_38;
    u8 unk_03c[0x608];
    u32 m_644;              // +0x644: screen of the per-frame step (0x0001E678)
    Unk_DllSangoZukan_Obj648 *m_648;
    Unk_DllSangoZukan_Deletable *m_64c;
    Unk_DllSangoZukan_Deletable *m_650[3];
    s32 m_65c;
    s32 m_660;
    u8 unk_664[0x4];
    s32 m_668;
    u8 unk_66c[0x8];
    Unk_DllSangoZukan_00020288_Pair m_674;
    u32 m_67c;
    u8 unk_680[4];
    Unk_DllSangoZukan_00020288_Pair m_684;
    u8 unk_68c[0xc];
    Unk_DllSangoZukan_00020288_Screen *m_698;
    void *m_69c;
    s8 m_6a0;
};

struct Unk_DllSangoZukan_00020288_Entry {
    u8 unk_00[0xb7];
    u8 m_b7_0 : 1;
    u8 m_b7_1 : 7;
};

struct Unk_DllSangoZukan_00020288_Row {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u8 unk_0c[0x2c];
};

struct Unk_DllSangoZukan_00020288_Msg {
    void *m_00;
    u8 m_04;
    u8 m_05;
    u8 m_06;
    u8 m_07;
    u32 m_08;
    s32 m_0c;
};

#endif
