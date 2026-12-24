#ifndef INCLUDE_DLLSPARRINGMENU_UNK_SUB_DLLSPARRINGMENU_00003C30_ARG0_H
#define INCLUDE_DLLSPARRINGMENU_UNK_SUB_DLLSPARRINGMENU_00003C30_ARG0_H
#include "types.h"
struct Unk_sub_DllSparringMenu_00003C30_Window;
struct Unk_sub_DllSparringMenu_00003C30_Archive;
struct Unk_sub_DllSparringMenu_00003C30_Save;
struct Unk_sub_DllSparringMenu_00003C30_Pair {
    s32 m_0;
    s32 m_4;
    Unk_sub_DllSparringMenu_00003C30_Pair() {}
    Unk_sub_DllSparringMenu_00003C30_Pair(s32 a, s32 b) : m_0(a), m_4(b) {}
    void Set(s32 a, s32 b) { m_0 = a; m_4 = b; }
};
struct Unk_sub_DllSparringMenu_00003C30_Page {
    u32 m_0;
    Unk_sub_DllSparringMenu_00003C30_Window *m_4;
    u8 pad_8[0xC];
    Unk_sub_DllSparringMenu_00003C30_Pair m_14;
};
struct Unk_sub_DllSparringMenu_00003C30_Holder {
    Unk_sub_DllSparringMenu_00003C30_Page *m_0;
};
struct Unk_sub_DllSparringMenu_00003C30_Data {
    u8 pad_0[0x20];
    Unk_sub_DllSparringMenu_00003C30_Save *m_20;
};
struct Unk_sub_DllSparringMenu_00003C30_Arg0 {
    u8 pad_0[0x10];
    Unk_sub_DllSparringMenu_00003C30_Archive *m_10;
    u32 m_14;
    Unk_sub_DllSparringMenu_00003C30_Data *m_18;
    u8 pad_1C[0xC];
    Unk_sub_DllSparringMenu_00003C30_Holder *m_28;
    u8 pad_2C[0x20];
    s32 m_4c;
    u8 pad_50[4];
    s32 m_54;
};
#endif
