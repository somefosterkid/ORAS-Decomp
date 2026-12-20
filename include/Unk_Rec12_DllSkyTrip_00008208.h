#ifndef UNK_REC12_DLLSKYTRIP_00008208_H
#define UNK_REC12_DLLSKYTRIP_00008208_H

#include "types.h"

// g6t820 (tools/g6/stackobj.py): the 12-byte record the function at DllSkyTrip 0x00008208 fills through the pointer in r1.
// Field types are the widths and register classes of its stores (str = u32, vstr = f32, strh, strb); the
// name and the field meanings are unknown: named by that function.
struct Unk_Rec12_DllSkyTrip_00008208 {
    f32 m_0;
    u32 m_4;
    f32 m_8;
};

#endif
