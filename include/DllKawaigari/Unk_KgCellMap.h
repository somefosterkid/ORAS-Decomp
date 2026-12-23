#ifndef DLLKAWAIGARI_UNK_KGCELLMAP_H
#define DLLKAWAIGARI_UNK_KGCELLMAP_H
#include "types.h"
// Names are guesses: only the offsets and strides are the game's.
struct Unk_KgCellMap {
    u8 unk_0[0x438];
    u8 m_cells[36][36];
};
struct Unk_KgCellDot {
    s32 m_x;
    s32 m_y;
};
struct Unk_KgCellDotList {
    Unk_KgCellDot m_dots[0x200];
    s32 m_count;
    u8 unk_1004[0x14];
};
struct Unk_KgCellRange {
    s16 m_x0;
    s16 m_y0;
    s16 m_x1;
    s16 m_y1;
};
#endif
