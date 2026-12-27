//! DllSkyTrip:0x0000C7B4 sub_DllSkyTrip_0000C7B4
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_TripTable.h"

extern "C" void sub_DllSkyTrip_0000C7B4(u32 *ptr, Unk_DllSkyTrip_TripOwner *tripOwner, s32 value) {
    u8 *out;
    u32 *ptr2 = ptr;
    Unk_DllSkyTrip_TripTable *tbl = tripOwner->m_24;
    s32 rhs = tbl->m_14;
    Unk_DllSkyTrip_TripRow *base = (Unk_DllSkyTrip_TripRow *)((u8 *)tbl + rhs);
    u32 count = tbl->m_8;
    { // needed for the match
        u32 i;
        Unk_DllSkyTrip_TripRow *entry;
        for (i = 0; i < count; i++) {
            entry = &base[i];
            if (entry->m_0 != value) {
                continue;
            }
            out = (u8 *)ptr2;
            s32 v = entry->m_1c;
            out[0] = (u8)((u32)v >> 0x10);
            out[1] = (u8)((u32)v >> 8);
            out[2] = (u8)v;
            out[3] = (u8)((u32)v >> 0x18);
            return;
        }
    }
    *ptr2 = 0xffffffff;
}
