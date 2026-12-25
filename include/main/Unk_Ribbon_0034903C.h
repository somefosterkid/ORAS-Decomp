#ifndef UNK_RIBBON_0034903C_H
#define UNK_RIBBON_0034903C_H

#include "MathTypes.h"
#include "Vec3.h"
#include "main/Unk_sub_00491CE4_Types.h"

// One vertex of the strip filled by sub_main_0034903C (0x30 bytes); only position and colour are written there.
struct Unk_RibbonVertex_0034903C {
    Vec3 pos;      // +0x00
    Vec4 color;    // +0x0C
    u8 unk_1C[0x14];
};

// Two words copied as a pair from 0x005F3D98 when the chart is built.
extern f32 data_005F3D98[];

// The chart of DllPorocCase, DllStatus, DllWazaOboe and DllWazaOmoidashi: five corners and a middle, each with a colour, and the
// curve through the corners (five segments of eight points each, three vertices per point).
struct Unk_Ribbon_0034903C {
    Unk_Ribbon_0034903C();                     // 0x00349AD4
    ~Unk_Ribbon_0034903C();                    // 0x00349BE8, releases m_vertices
    // 0x00349564: the five corners and the middle
    void SetPoints(const Vec3 &p0, const Vec3 &p1, const Vec3 &p2, const Vec3 &p3, const Vec3 &p4, const Vec3 &p5);

    Vec3Ctor m_0[6];                           // +0x00: [5] is the middle
    Vec4Ctor m_48[6];                          // +0x48: their colours
    Vec3Ctor m_points[41];                     // +0xA8
    Unk_RibbonVertex_0034903C *m_vertices;     // +0x294
    Unk_sub_00491CE4_Desc m_298;               // +0x298
    u32 m_2ec[5];                              // +0x2EC
    f32 m_300;                                 // +0x300
    f32 m_304;                                 // +0x304
};

#endif
