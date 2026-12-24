#ifndef INCLUDE_UNK_DLLSKYTRIP_MAPICONS_H
#define INCLUDE_UNK_DLLSKYTRIP_MAPICONS_H
#include "types.h"
#include "Vec3.h"
#include "main/Unk_sub_main_004E8F88_Arg0_Arr.h"
#include "DllSkyTrip/Unk_f_DllSkyTrip_00008334.h"

// one 0x34-byte record of the map data
struct SkyTripMapEntry {
    u8 pad_0[0x14];
    u32 m_14;
    u32 m_18;
    u8 pad_1C[4];
    u32 m_20;
    f32 m_24;
    f32 m_28;
    f32 m_2C;
    f32 m_30;
};

// header of the map data; the records are found by a self-relative offset
struct SkyTripMapData {
    u8 pad_0[8];
    u32 m_8;
    u8 pad_C[8];
    u32 m_14;
    const SkyTripMapEntry *Entries() const {
        return reinterpret_cast<const SkyTripMapEntry *>(reinterpret_cast<const u8 *>(this) + m_14);
    }
};

// the list object returned for a map entry, with its position
struct SkyTripIconObj : public SkyTripObj {
    u8 pad_C[0x14];
    Vec3 m_20;
};

struct SkyTripGameData {
    u8 pad_0[0x27ED8];
    Unk_sub_main_004E8F88_Arg0_Arr m_27ED8;
};

struct SkyTripGameHolder {
    SkyTripGameData *m_0;
};

struct SkyTripGameRoot {
    u8 pad_0[0x1C];
    SkyTripGameHolder *m_1C;
};

#endif
