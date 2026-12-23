#ifndef UNK_MAIN_MENU_00357F58_H
#define UNK_MAIN_MENU_00357F58_H
#include "types.h"
// Names are guesses; only the offsets are the game's.
struct Unk_main_vtable_005DE89C;
struct Unk_main_Size_00357F58 {
    f32 x;
    f32 y;
};
struct Unk_main_Pane_00357F58 {
    u8 unk_0[0x48];
    Unk_main_Size_00357F58 m_48;
    u8 unk_50[0xB7 - 0x50];
    u8 m_b7;
};
struct Unk_main_Item_00357F58 {
    u32 m_0;
    const u16* m_4;
};
struct Unk_main_Menu_00357F58 {
    u8 unk_0[0x4A];
    u8 m_4a;
    u8 m_4b;
    Unk_main_Size_00357F58 m_4c;
    u8 unk_54[0x60 - 0x54];
    s8 m_60;
    u8 m_61;
    u8 unk_62[0x74 - 0x62];
    Unk_main_vtable_005DE89C* m_74;
    void* m_78;
    Unk_main_Item_00357F58* m_7c;
    u32 m_80;
    u32 m_84;
    u32 m_88;
    u32 m_8c;
};
#endif
