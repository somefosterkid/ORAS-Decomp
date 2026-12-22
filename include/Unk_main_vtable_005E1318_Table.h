#pragma once
#include "types.h"

// Tables reached through Unk_main_vtable_005E1318::m_6c, read by sub_00399A70 (shape from its index math)
struct Unk_00399A70_Slot {
    u8 m_unk0[7];
    u8 m_07;
};
struct Unk_00399A70_Row {
    u8 m_unk00[8];
    Unk_00399A70_Slot m_slots[3];
    u8 m_unk20[4];
};
struct Unk_00399A70_Sheet {
    Unk_00399A70_Row m_rows[10];
    u8 m_unk168[12];
};
