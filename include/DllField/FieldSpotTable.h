// DllField data 0x000F1458: 90 places of the maps that start event 0x292C (read by DllField 0x00021DDC). Names are by role.
#ifndef INCLUDE_DLLFIELD_FIELDSPOTTABLE_H
#define INCLUDE_DLLFIELD_FIELDSPOTTABLE_H

#include "types.h"
#include "Vec3.h"

enum { FIELD_SPOTS = 90, FIELD_EVENT_SPOT = 0x292C };

struct FieldSpot {
    u16 m_x;     // +0x0: cell
    u16 m_z;     // +0x2
    s16 m_y;     // +0x4: height, 36 units either way count
    u16 m_map;   // +0x6: the spot lies on either of two maps
    u16 m_map2;  // +0x8
};

extern "C" const FieldSpot data_DllField_000F1458[FIELD_SPOTS];

// the spot of the map at a position; its index goes to out
inline bool FindFieldSpot(u16 map, const Vec3 &pos, u16 *out)
{
    u32 x = static_cast<u32>(pos.x * (1.0f / 18.0f));
    u32 z = static_cast<u32>(pos.z * (1.0f / 18.0f));
    s32 low = static_cast<s32>(pos.y - 36.0f);
    s32 high = static_cast<s32>(pos.y + 36.0f);
    const FieldSpot *spot = data_DllField_000F1458;
    for (u32 i = 0; i < FIELD_SPOTS; i++, spot++) {
        if (spot->m_map != map && spot->m_map2 != map) {
            continue;
        }
        if (spot->m_x == x && spot->m_z == z && spot->m_y >= low && spot->m_y <= high) {
            if (out != 0) {
                *out = i;
            }
            return true;
        }
    }
    return false;
}

#endif
