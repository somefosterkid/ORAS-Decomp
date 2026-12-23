#ifndef G6_UNK_DLLSKYTRIP_HEIGHTGRID_H
#define G6_UNK_DLLSKYTRIP_HEIGHTGRID_H
#include "types.h"
#include "Vec3.h"
// A square grid of triangle lists, read by DllSkyTrip 0x00006A38 to find the height at an (x, z) position.
struct Unk_DllSkyTrip_Triangle {
    Vec3 m_v[3];
};
struct Unk_DllSkyTrip_TriangleBlock {
    u32 m_0;
    Unk_DllSkyTrip_Triangle m_4[1];
};
struct Unk_DllSkyTrip_HeightGrid {
    u32 m_0;
    const u8 *m_4;                           // +0x04 triangle index lists, addressed by the byte offsets in m_c
    const u8 *m_8;                           // +0x08 list length per cell
    const u32 *m_c;                          // +0x0c list byte offset per cell
    const Unk_DllSkyTrip_TriangleBlock *m_10; // +0x10
    u32 m_14;                                // +0x14 cells per side
    const Vec3 *m_18;                        // +0x18 grid origin
    f32 m_1c;                                // +0x1c cell size in x
    f32 m_20;                                // +0x20 cell size in z
};
#endif
