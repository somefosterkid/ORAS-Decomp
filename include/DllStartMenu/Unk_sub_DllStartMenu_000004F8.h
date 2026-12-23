#ifndef DLLSTARTMENU_UNK_SUB_DLLSTARTMENU_000004F8_H
#define DLLSTARTMENU_UNK_SUB_DLLSTARTMENU_000004F8_H
#include "types.h"

// Layouts from how sub_DllStartMenu_000004F8 uses them; names are guesses.
struct Unk_sub_DllStartMenu_000004F8_Arg0;

// The object of 0xBC bytes made in state 0.
struct Unk_sub_DllStartMenu_000004F8_Obj {
    u8 unk_0[0x5C];
    void *m_5c;
    u8 unk_60[0x44];
    Unk_sub_DllStartMenu_000004F8_Arg0 *m_a4;
    u8 unk_a8[8];
    void *m_b0;
    void *m_b4;
    u8 unk_b8[4];
};

// The heap holder at +0x1c.
struct Unk_sub_DllStartMenu_000004F8_Heaps {
    void *m_0;
    void *m_4;
    void *m_8;
    u8 unk_c[0xC];
};

struct Unk_sub_DllStartMenu_000004F8_Arg0 {
    u8 unk_0[4];
    u8 *m_4;
    u8 unk_8[8];
    s32 m_10;
    s32 m_14;
    Unk_sub_DllStartMenu_000004F8_Obj *m_18;
    Unk_sub_DllStartMenu_000004F8_Heaps m_1c;
    u8 unk_34[8];
    u32 m_3c;
    void *m_40;
    s32 m_44;
    s32 m_48;
    s32 m_4c;
    s32 m_50;
    s8 m_54;
    s8 m_55;
    u8 unk_56[6];
    void *m_5c;
};

struct Unk_sub_DllStartMenu_000004F8_Item {
    u8 m_0;
    s32 m_4;
    Unk_sub_DllStartMenu_000004F8_Item() : m_0(2), m_4(0) {}
};

struct Unk_sub_DllStartMenu_000004F8_Text {
    u8 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    Unk_sub_DllStartMenu_000004F8_Text() : m_4(0), m_8(0), m_c(0) { m_0 = 2; }
};
#endif
