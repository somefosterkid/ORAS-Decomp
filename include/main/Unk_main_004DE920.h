#ifndef INCLUDE_UNK_MAIN_004DE920_H
#define INCLUDE_UNK_MAIN_004DE920_H

#include "types.h"

// The cell area of an object and the result map of sub_main_004DE920; offsets from the code.
struct Unk_main_004DE920_Area {  // 0x30 bytes
    s32 unk_00;
    s16 m_x;         // +0x04
    s16 m_y;         // +0x06
    s32 unk_08[2];
    s16 m_width;     // +0x10
    s16 m_height;    // +0x12
    u8 m_cell[0x1c]; // +0x14

    u8 GetCell(u32 x, u32 y) const { return m_cell[y * m_width + x]; }
};

struct Unk_main_004DE920_Map {
    s16 m_x;       // +0x00
    s16 m_y;       // +0x02
    s16 m_width;   // +0x04
    s16 m_height;  // +0x06
    s32 m_value[1];  // +0x08, m_width * m_height of them
};

#endif
