#ifndef UNK_POINTLIST_H
#define UNK_POINTLIST_H

#include "Vec2f.h"

// The object filled by 0x0043E7BC: up to three points with one type byte each. Names are guesses.
struct Unk_PointPair {
    Vec2f m_pos;     // +0x00, only x is used when the source is 1-D
    Vec2f m_pos2d;   // +0x08
};

struct Unk_PointList {
    Vec2f m_points[3];  // +0x00
    u32 m_unk18;
    u32 m_count : 2;    // +0x1C
    u32 m_flag : 1;
    u32 m_mask : 3;
    u32 m_unused : 26;
    u8 m_unk20[2];
    u8 m_types[3];      // +0x22
};

struct Unk_PointListOwner {
    u8 m_unk0[0x70];
    Unk_PointList m_list;  // +0x70
};

#endif
