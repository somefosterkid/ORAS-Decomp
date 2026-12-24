#ifndef INCLUDE_DLLSANGOZUKAN_UNK_ZUKANREELROW_H
#define INCLUDE_DLLSANGOZUKAN_UNK_ZUKANREELROW_H

#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_PaneGrid.h"

// An icon pane and the material whose texture rectangle is switched.
struct Unk_ZukanIconPane {
    Unk_DllSangoZukan_GridPane *m_pane;
    void *m_material;
};

// One visible row of the dex list (0x44 bytes in the 32-bit layout).
struct Unk_ZukanReelRow {
    Unk_DllSangoZukan_GridPane *m_pane;  // +0x0
    u8 unk_4[0x8];
    f32 m_y;  // +0xc: resting height
    u8 unk_10[0x8];
    Unk_ZukanIconPane m_icon;  // +0x18: layout with the number
    void *m_numberText;  // +0x20
    void *m_nameText;  // +0x24
    u8 unk_28[0x8];
    Unk_ZukanIconPane m_icon2;  // +0x30: layout without it
    void *m_nameText2;  // +0x38
    void *m_kindText2;  // +0x3c
    s32 m_page;  // +0x40: list index shown, negative above the list
};

// What the data class is asked for.
struct Unk_ZukanDexKey {
    u16 m_no;
    u8 m_form;
    u8 m_sex;
    u8 m_4;
    u8 m_5;
    u32 m_8;
};

// What 0x000153D4 fills in for a key.
struct Unk_ZukanDexInfo {
    Unk_ZukanDexKey m_key;
    u8 m_state;  // +0xc: 0 and 1 have an icon, 2 has none
    s16 m_e;  // +0xe: number in the other order
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u8 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u16 m_2c;
    u16 m_2e;
    u16 m_30;
    u8 m_32;
    u8 m_33;
    u16 m_34[0x5a];  // +0x34: text
};

#endif
