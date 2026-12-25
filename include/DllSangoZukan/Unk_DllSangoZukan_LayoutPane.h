#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_LAYOUTPANE_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_LAYOUTPANE_H

#include "types.h"

// A layout pane as DllSangoZukan:0x000002E0 returns it (names are guesses). Used by DllSangoZukan 0x0000D374.
struct Unk_DllSangoZukan_LayoutPane {
    void *m_vptr;
    Unk_DllSangoZukan_LayoutPane *m_prev;
    Unk_DllSangoZukan_LayoutPane *m_next;
    Unk_DllSangoZukan_LayoutPane *m_parent;  // +0xc
    u8 unk_10[0xb7 - 0x10];
    u8 m_flag;  // +0xb7, bit 0: visible

    void SetVisible(bool on) { m_flag = (u8)((m_flag & 0xFE) | (on ? 1 : 0)); }
};

// The object at +0x1c of the DllSangoZukan screens (names are guesses).
struct Unk_DllSangoZukan_LayoutOwner {
    u8 unk_0[0x50];
    void *m_50;  // the layout system
};

#endif
