//@flags: O2
//! 0x004C7308 sub_main_004C7308
#include "types.h"
#include "main/Unk_GarcBlocks_004C7308.h"
static __forceinline u16 SubIndex(u32 bits, u32 n) {
    if (!(bits & (1 << n))) {
        return 0;
    }
    u16 count = 0;
    for (u16 i = 0; i < n; i++) {
        if (bits & (1 << i)) {
            count++;
        }
    }
    return count;
}
extern "C" u32 sub_main_004C7308(u32 subId, const Unk_GarcAccessorView_004C7308 * self, u16 fileId) {
    u16 offset;
    const u8 *data;
    const u32 *bits;
    const Unk_GarcSubEntry *entries;
    u32 mask;
    u32 start;
    u32 end;
    offset = (s16)self->m_8->offsets[fileId];
    u16 h4 = offset;
    const u32 * h2 = reinterpret_cast<const u32 *>(&self->m_c->data[h4]);
    data = self->m_c->data;
    s32 h3 = 5;
    s32 h5 = h3;
    u32 h6 = (u16)h4 + (s16)h5;
    const Unk_GarcSubEntry * h0 = reinterpret_cast<const Unk_GarcSubEntry *>(&data[h6]);
    bits = h2;
    entries = h0;
    mask = *bits;
    const Unk_GarcSubEntry * h1 = entries;
    start = h1[SubIndex(*bits, subId)].start;
    return entries[SubIndex(mask, subId)].end - start;
}
