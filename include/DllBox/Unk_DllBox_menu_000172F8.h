#ifndef INCLUDE_DLLBOX_UNK_DLLBOX_MENU_000172F8_H
#define INCLUDE_DLLBOX_UNK_DLLBOX_MENU_000172F8_H
#include "types.h"
#include "DllBox/Unk_DllBox_struct_0000E0C4_A1.h"
struct Unk_DllBox_window_000172F8 {
    u8 unk_0[4];
    void *m_4;
};
struct Unk_DllBox_slot_000172F8 {
    u8 unk_0[0x14];
    u32 m_14;
};
struct Unk_DllBox_view_000172F8 {
    Unk_DllBox_window_000172F8 *m_0;
    Unk_DllBox_slot_000172F8 *m_4;
    Unk_DllBox_struct_0000E0C4_A1 m_8;
    u8 unk_504[0x24];
    u16 m_528;
    u16 m_52a;
    u8 unk_52c[0x18];
    s32 m_544;
    s32 m_548;
    u8 unk_54c[0xc];
    s32 m_558;
};
struct Unk_DllBox_cursor_000172F8 {
    u8 unk_0[0x1e];
    u8 m_1e;
    u8 unk_1f;
    u16 m_20;
    u8 unk_22[2];
    u8 m_24[0x28];
};
struct Unk_DllBox_menu_000172F8 {
    u8 unk_0[4];
    Unk_DllBox_cursor_000172F8 m_04;
    Unk_DllBox_view_000172F8 *m_50;
};
#endif
