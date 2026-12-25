#ifndef DLLUSGYMFLIGHT_UNK_DLLUSGYMFLIGHT_ROUTE_H
#define DLLUSGYMFLIGHT_UNK_DLLUSGYMFLIGHT_ROUTE_H

#include "types.h"

// Tables DllUSGymFlight:0x00001408 walks (g6t2758). Guessed names; only the offsets are the game's.

// a list of indices into the position table; the static initializer (0x000023C4) builds 35 of them, each over its own
// constant byte array
struct Unk_DllUSGymFlight_IndexList {
    s32 m_count;
    const u8 *m_data;
    Unk_DllUSGymFlight_IndexList(s32 count, const u8 *data) : m_count(count), m_data(data) {}
};

// eight lists, one per phase; copied as one block
struct Unk_DllUSGymFlight_ListRow {
    Unk_DllUSGymFlight_IndexList *m_list[8];
};

// a grid position (x, z) in cells of 18.0f
struct Unk_DllUSGymFlight_Cell {
    s32 m_x;
    s32 m_z;
};

// the object at +0xb8 of the gym sequence
struct Unk_DllUSGymFlight_Stage {
    s32 m_0;  // gym index into the tables
    s32 m_4;
    s32 m_8;  // route index, -1: use m_c
    s32 m_c;
};

#endif
