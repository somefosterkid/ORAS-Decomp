#ifndef INCLUDE_UNK_GRIDSHAPE_004DEDA0_H
#define INCLUDE_UNK_GRIDSHAPE_004DEDA0_H
#include "types.h"
// The object 0x004DEDA0 reads the two footprint sizes from.
struct Unk_GridSource_004DEDA0 {
    u8 pad_0[0x150];
    u8 m_150;
    u8 m_151;
};
struct Unk_GridPos_004DEDA0 {
    f32 x;
    f32 y;
    Unk_GridPos_004DEDA0() {}
    Unk_GridPos_004DEDA0(f32 a, f32 b) : x(a), y(b) {}
    void operator=(const Unk_GridPos_004DEDA0 &o) {
        f32 a = o.x;
        f32 b = o.y;
        x = a;
        y = b;
    }
};
// The 48-byte cell mask 0x004DEDA0 fills: an origin, its position, a size and one byte per cell.
struct Unk_GridCells_004DEDA0 {
    s32 m_0;
    s16 m_4;
    s16 m_6;
    Unk_GridPos_004DEDA0 m_8;
    s16 m_10;
    s16 m_12;
    u8 m_14[28];
};
#endif
