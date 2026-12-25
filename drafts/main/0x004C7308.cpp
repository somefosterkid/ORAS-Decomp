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
    u32 offset;
    const u8 *data;
    const u32 *bits;
    const Unk_GarcSubEntry *entries;
    u32 mask;
    u32 start;
    u32 end;
    offset = self->m_8->offsets[fileId];
    data = self->m_c->data;
    bits = reinterpret_cast<const u32 *>(&self->m_c->data[offset]);
    entries = reinterpret_cast<const Unk_GarcSubEntry *>(&data[offset + 4]);
    mask = *bits;
    start = entries[SubIndex(*bits, subId)].start;
    return entries[SubIndex(mask, subId)].end - start;
}
