//@flags: fpreg
//! DllField:0x00035214 sub_DllField_00035214
#include "types.h"
#include "DllField/FieldSpotTable.h"
extern "C" s32 sub_DllField_00035214(s32 map, s32 x, s32 z, s16 *out, f32 y)
{
    u32 i;
    const FieldSpot *spot;
    s32 map2 = map;  // needed for the match
    s32 value = x;  // needed for the match
    s32 lo = (s32)(y - 36.0f);
    s32 hi = (s32)(y + 36.0f);
    i = 0;
    spot = data_DllField_000F1458;
    for (;;) {
        if (!((spot->m_map != map2) && (spot->m_map2 != map2))) {
            if ((spot->m_x == value) && (spot->m_z == z)) {
                if (((s32)spot->m_y >= lo) && ((s32)spot->m_y <= hi)) {
                    if (out != 0) {
                        *out = i;
                    }
                    return 1;
                }
            }
        }
        i += 1;
        spot++;
        if (i >= 0x5AU) {
            return 0;
        }
    }
}
