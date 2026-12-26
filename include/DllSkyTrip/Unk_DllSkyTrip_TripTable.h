#ifndef INCLUDE_DLLSKYTRIP_UNK_DLLSKYTRIP_TRIPTABLE_H
#define INCLUDE_DLLSKYTRIP_UNK_DLLSKYTRIP_TRIPTABLE_H
#include "types.h"

// one row of the trip table: 0x34 bytes; key at +0x0, value at +0x1C
struct Unk_DllSkyTrip_TripRow {
    s32 m_0;
    u8 unk_4[0x18];
    s32 m_1c;
    u8 unk_20[0x14];
};

// the table: row count at +0x8, the rows start at +0x14 (an offset from this table)
struct Unk_DllSkyTrip_TripTable {
    u8 unk_0[0x8];
    u32 m_8;
    u8 unk_c[0x8];
    s32 m_14;
};

// the object the trip is read from: its table is at +0x24
struct Unk_DllSkyTrip_TripOwner {
    u8 unk_0[0x24];
    Unk_DllSkyTrip_TripTable *m_24;
};
#endif
