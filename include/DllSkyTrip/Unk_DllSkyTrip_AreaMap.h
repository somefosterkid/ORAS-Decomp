// The area table searched by DllSkyTrip:0x00008208: a resource whose entries name up to four ids and hold a rectangle
// on the map grid. Offsets and widths are that function's loads; the names are guesses.
#ifndef INCLUDE_DLLSKYTRIP_UNK_DLLSKYTRIP_AREAMAP_H
#define INCLUDE_DLLSKYTRIP_UNK_DLLSKYTRIP_AREAMAP_H

#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"

struct Unk_DllSkyTrip_Area {
    s32 m_ids[4];
    u8 unk_10[0x4];
    u32 m_14;    // compared with the map's m_44
    s32 m_kind;  // +0x18, 0 and 1 have no level (0x00006788)
    u8 unk_1C[0x8];
    f32 m_x;    // +0x24, in grid cells
    f32 m_z;
    f32 m_w;
    f32 m_d;
};

struct Unk_DllSkyTrip_AreaFile {
    u8 unk_0[0x8];
    u32 m_count;
    u8 unk_C[0x8];
    s32 m_areaOfs;    // from the start of the file

    const Unk_DllSkyTrip_Area *GetAreas() const {
        return reinterpret_cast<const Unk_DllSkyTrip_Area *>(reinterpret_cast<const u8 *>(this) + m_areaOfs);
    }
};

// the constants of this source file, addressed from the start of the module's constant section
struct Unk_DllSkyTrip_Consts {
    u8 unk_0[0x144];
    Vec3 m_144;    // position given when no area names the id
};

struct Unk_DllSkyTrip_AreaMap {
    u8 unk_0[0x24];
    const Unk_DllSkyTrip_AreaFile *m_file;
    u8 unk_28[0x18];
    const u8 *m_shown;    // +0x40, one byte per area: 0 = not on the map
    u16 m_44;
};

// what lies below a position on the map: 0x00006788 fills the one of the flyer
struct Unk_DllSkyTrip_AreaHit {
    s32 m_id;       // negative: nothing
    u32 m_4;        // m_14 of the area
    u8 m_level;
};

#endif
