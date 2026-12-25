#ifndef DLLPSSCHARAMENU_UNK_DLLPSSCHARAMENU_VIEW_H
#define DLLPSSCHARAMENU_UNK_DLLPSSCHARAMENU_VIEW_H
#include "types.h"
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_vtable_000042BC.h"
class Unk_WidgetList;
class Unk_main_LytHolder;
struct Unk_main_struct_004C4E48;
// what sub_DllPssCharaMenu_000001F8 gives for the view
struct Unk_DllPssCharaMenu_Info {
    u8 m_0[0x28];
    u32 m_28;
};
// the menu's view (members that 0x00002D90 touches)
struct Unk_DllPssCharaMenu_View : PssCharaMenuSub {
    u8 m_4[0xc];
    Unk_WidgetList *m_10;
    u8 m_14[0x48];
    Unk_main_LytHolder *m_5c;
    u8 m_60[0x18];
    s32 m_78;
    u8 m_7c[0xc];
    s32 m_88;
    u8 m_8c[4];
    u32 m_90;
    f32 m_94;
    u8 m_98[4];
    f32 m_9c;
    u8 m_a0[4];
    s32 m_a4;
    s32 m_a8;
    s32 m_ac;
    u8 m_b0[0xc];
    u8 m_bc;
    u8 m_bd;
    u8 m_be;
    u8 m_bf;
    s8 m_c0;
    u8 m_c1[0x2b];
    Unk_main_struct_004C4E48 *m_ec;
};
#endif
