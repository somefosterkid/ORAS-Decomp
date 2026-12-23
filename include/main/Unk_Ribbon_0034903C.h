#ifndef UNK_RIBBON_0034903C_H
#define UNK_RIBBON_0034903C_H

#include "MathTypes.h"

// One vertex of the strip filled by sub_main_0034903C (0x30 bytes); only position and colour are written there.
struct Unk_RibbonVertex_0034903C {
    Vec3 pos;      // +0x00
    Vec4 color;    // +0x0C
    u8 unk_1C[0x14];
};

// The object of sub_main_0034903C: a chain of curve segments of eight points each, three vertices per point.
struct Unk_Ribbon_0034903C {
    u8 unk_0[0x3c];
    Vec3 m_3c;                                 // +0x3C
    u8 unk_48[0x50];
    Vec4 m_98;                                 // +0x98
    Vec3 m_points[41];                         // +0xA8
    Unk_RibbonVertex_0034903C *m_vertices;     // +0x294
};

#endif
