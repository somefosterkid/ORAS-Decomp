#ifndef INCLUDE_DLLPCMENU_UNK_DLLPCMENU_MENU_000006F8_H
#define INCLUDE_DLLPCMENU_UNK_DLLPCMENU_MENU_000006F8_H
#include "types.h"

struct Unk_DllPCMenu_Obj_000006F8;

struct Unk_DllPCMenu_Entry_000006F8 {
    s32 m_0;
    s32 m_4;
};

struct Unk_DllPCMenu_View_000006F8 {
    u8 unk_0[8];
    Unk_DllPCMenu_Obj_000006F8 *m_8;
    Unk_DllPCMenu_Obj_000006F8 *m_c;
    s32 *m_10;
};

struct Unk_DllPCMenu_Page_000006F8 {
    u8 unk_0[0x10];
    Unk_DllPCMenu_Obj_000006F8 *m_10;
    u8 unk_14[4];
    Unk_DllPCMenu_Obj_000006F8 *m_18;
    Unk_DllPCMenu_Obj_000006F8 *m_1c;
    Unk_DllPCMenu_Entry_000006F8 m_20[10];
    u32 m_70;
};

struct Unk_DllPCMenu_Work_000006F8 {
    Unk_DllPCMenu_View_000006F8 *m_0;
    Unk_DllPCMenu_Page_000006F8 *m_4;
    u8 unk_8[8];
    s32 m_10;
    s32 m_14;
};

struct Unk_DllPCMenu_Menu_000006F8 {
    u8 unk_0[0x28];
    Unk_DllPCMenu_Work_000006F8 *m_28;
};

#endif
