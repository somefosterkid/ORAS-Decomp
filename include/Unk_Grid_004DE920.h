#ifndef UNK_GRID_004DE920_H
#define UNK_GRID_004DE920_H

#include "types.h"

// The 48-byte cell mask 0x004DEDA0 fills through its third argument: an origin, a size and one byte per cell.
struct Unk_GridMask_004DEDA0 {
    s32 m_0;
    s16 m_4;    // origin x
    s16 m_6;    // origin y
    s32 m_8;
    s32 m_c;
    s16 m_10;   // width
    s16 m_12;   // height
    u8 m_14[28];
};

// The result 0x004DE920 writes: the same origin and size, one word per cell (-1 no cell, -2 no hit).
struct Unk_GridResult_004DE920 {
    s16 m_0;
    s16 m_2;
    s16 m_4;
    s16 m_6;
    s32 m_8[1];
};

#endif
