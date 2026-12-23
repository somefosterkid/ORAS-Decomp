#pragma once
#include "types.h"
// per-slot display record built for the box grid (stride 0x14)
struct Unk_DllBoxSlotRec {
    u16 m_00;
    u8 m_02;
    u8 m_03;
    u8 m_04;
    u8 m_05;
    u32 m_08;
    void *m_0c;
    u8 m_10;
    u8 m_11;
};
// one cell of the box grid: its layout pane and its slot record index
struct Unk_DllBoxPaneSlot {
    u32 m_pane;
    u32 m_slot;
};
struct Unk_DllBoxPaneList {
    const Unk_DllBoxPaneSlot *m_rows;
    u32 m_num;
};
// selection rectangle of the box grid
struct Unk_DllBoxSelection {
    u8 pad_000[0x4F4];
    u8 m_4f4;  // cursor position
    u8 m_4f5;  // box
    u8 m_4f6;  // width
    u8 m_4f7;  // height
};
// which slots are greyed out
struct Unk_DllBoxSlotFilter {
    s32 m_00;  // 0: no search
    u8 m_04;
};
// box number and position inside the box, decoded from the cursor
struct Unk_DllBoxBoxPos {
    u32 m_box;
    u32 m_pos;
};
struct Unk_DllBoxSize {
    u32 m_w;
    u32 m_h;
};
struct Unk_DllBoxTint {
    s32 m_mode;
    u32 m_arg;
};
