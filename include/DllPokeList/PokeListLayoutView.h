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
    u32 m_64[2];
    u8 m_6c[2];
    u8 m_6e;
    u8 m_6f;
};

// partial layout: the layout object sits at +0xC
struct PokeListLayoutView {
    u32 m_0[3];
    Unk_sub_004C6588_Arg0 m_c;
};

#endif
