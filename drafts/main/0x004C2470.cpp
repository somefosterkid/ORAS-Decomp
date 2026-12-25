//! 0x004C2470 sub_main_004C2470
#include "types.h"
#include "Unk_BinaryFileHeader.h"
static __forceinline const Unk_BlockReference *Ref(const s32 &count, u32 typeId, const Unk_BlockReference *tab) {
    for (s32 i = 0; i < count; i++) {
        if (tab[i].m_typeId == typeId) return &tab[i];
    }
    return 0;
}
static __forceinline const void *GetBlock(const Unk_BinaryFileHeader *h, u32 typeId) {
    s32 count = h->m_blockCount;
    const Unk_BlockReference *tab = h->m_blocks;
    const void *result = 0;
    const Unk_BlockReference *ref = Ref(count, typeId, tab);
    if (ref != 0 && ref->m_offset != 0) result = reinterpret_cast<const u8 *>(h) + ref->m_offset;
    return result;
}
extern "C" const void *sub_main_004C2470(const Unk_BinaryFileHeader *h) {
    s32 val = 0x7000;
    const Unk_BinaryFileHeader * h_in = h;
    return GetBlock(h_in, val);
}
