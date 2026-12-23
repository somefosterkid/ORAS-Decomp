#ifndef INCLUDE_DLLPCMENU_UNK_DLLPCMENU_THIS_00000BB0_H
#define INCLUDE_DLLPCMENU_UNK_DLLPCMENU_THIS_00000BB0_H
#include "types.h"
struct Unk_DllPCMenu_Ui_00000BB0 {
    u8 m_0[8];
    s32 m_8;
    s32 m_c;
};
struct Unk_DllPCMenu_Work_00000BB0 {
    Unk_DllPCMenu_Ui_00000BB0 *m_0;
    void *m_4;
    u8 m_8[4];
    s32 m_c;
    u8 m_10[0x14];
    u8 m_24;
    u8 m_25[3];
    s32 m_28;
    s32 m_2c[3];
};
union Unk_DllPCMenu_Result_00000BB0 {
    u32 m_word;
    u16 m_kind;
};
struct Unk_DllPCMenu_Param_00000BB0 {
    u8 m_0[0xD];
    u8 m_d;
    u8 m_e;
    u8 m_f[9];
    s32 m_18;
    s32 m_1c;
    Unk_DllPCMenu_Result_00000BB0 *m_20;
};
struct Unk_DllPCMenu_this_00000BB0 {
    void *m_0;
    Unk_DllPCMenu_Param_00000BB0 m_4;
    Unk_DllPCMenu_Work_00000BB0 *m_28;
    s32 m_2c;
};
#endif
