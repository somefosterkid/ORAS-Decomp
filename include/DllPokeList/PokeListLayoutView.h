#ifndef INCLUDE_DLLPOKELIST_POKELISTLAYOUTVIEW_H
#define INCLUDE_DLLPOKELIST_POKELISTLAYOUTVIEW_H

#include "types.h"
#include "main/Unk_sub_004C6588_Arg0.h"

// one row of the pane-id table at data_DllPokeList_000116E8 (0x70 bytes)
struct PokeListPaneRow {
    u32 m_0[3];
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18[2];
    u32 m_20;
    u32 m_24;
    u32 m_28[2];
    u32 m_30;
    u32 m_34[2];
    u32 m_3c;
    u32 m_40[4];
    u32 m_50;
    u32 m_54[3];
    u8 m_60;
    u8 m_61[3];
    u8 m_64[2];
    u8 m_66;
    u8 m_67;
    u8 m_68[4];
    u8 m_6c[2];
    u8 m_6e;
    u8 m_6f;
};

struct PokeListNameBox;
struct PokeListDrawTarget;
// a pane position (three floats, 0x25C writes it)
struct PokeListPanePos {
    f32 m_x;
    f32 m_y;
    f32 m_z;
};
struct PokeListMessageBox;
// what +0x4c of the list view points to
struct PokeListNameData {
    u32 m_0;
    u32 m_4;
};

// partial layout: the layout object sits at +0xC
// the list view (+0x3c / +0x40 of PokeListWork); was also typed PokeListFlags (merged g6t1104)
struct PokeListLayoutView {
    u32 unk_0;
    struct PokeListPageState *m_4;  // +0x4: the page list state (0x7C3C, 0x8108)
    PokeListDrawTarget *m_8;  // +0x8: the message data and word set (0x1348, 0xE9B0)
    Unk_sub_004C6588_Arg0 m_c;  // +0xc: the pane-animation part (0x590C stops it: 0x1A4(part, 0), 0x1C4(part))
    u8 m_3c;
    u8 unk_3d[0x3];
    PokeListNameBox *m_40;
    u8 unk_44[0x8];
    PokeListNameData *m_4c;
    u8 unk_50[0x4];
    u32 m_54;  // +0x54: the handle 0x54D0 hands to sub_DllPokeList_0000052C / 534 / 53C / 544
    u8 unk_58[0x4];
    PokeListPanePos m_5c[8];  // +0x5c: where the pane of each party slot stood (0x15E8)
    u8 m_bc[8];  // +0xbc: per party slot, set to 1 by 0x7C3C
    u8 m_c4;  // +0xc4: cleared when the swap is cancelled (0x590C)
    u8 m_c5;  // +0xc5: the page being dragged (0x6C54)
    u8 unk_c6[0x2];
    PokeListPanePos m_c8;  // +0xc8: the touch offset inside the dragged pane (0x6C54)
    u8 unk_d4[0x10];
    PokeListMessageBox *m_e4;  // +0xe4: handle passed to sub_DllPokeList_0000040C by the 0x3424 step
};

#endif
