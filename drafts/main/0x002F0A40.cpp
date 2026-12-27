//@flags: fpreg
//! 0x002F0A40 sub_main_002F0A40
#include "types.h"
#include "main/Unk_ResBlockSize_002F0A40.h"
static __forceinline Unk_RelTarget *Target(const s32 *field, Unk_RelTarget *const &none) {
    const u8 *base = reinterpret_cast<const u8 *>(field);
    s32 offset = *field;
    return offset != 0 ? reinterpret_cast<Unk_RelTarget *>(const_cast<u8 *>(base + offset)) : none;
}
static __forceinline Unk_RelTarget *TargetNullFirst(const s32 *field, Unk_RelTarget *const &none) {
    const u8 *base = reinterpret_cast<const u8 *>(field);
    s32 offset = *field;
    if (offset == 0) {
        return none;
    }
    return reinterpret_cast<Unk_RelTarget *>(const_cast<u8 *>(base + offset));
}
static __forceinline Unk_RelTarget *EntryData(Unk_ResBlock_002F0A40 *h, s32 i, Unk_RelTarget *const &none) {
    Unk_RelTarget *t = Target(&h->m_table.m_off, none);
    if (t != 0) {
        t = TargetNullFirst(&static_cast<Unk_ResTable_002F0A40 *>(static_cast<void *>(t))->m_entries[i].m_data.m_off, none);
    }
    return t;
}
static __forceinline s32 TotalSize(const Unk_ResRef_002F0A40 *object, s32 header) {
    s32 total = 0;
    {
        Unk_RelTarget *none = 0;
        s32 count = object->m_block->m_count;
        for (s32 i = 0; i < count; ++i) {
            Unk_RelTargetRef ref;
            ref.m_target = EntryData(object->m_block, i, none);
            total += (sub_main_004C2C10(&ref) + header + 3) & ~3;
        }
    }
    return total;
}
extern "C" s32 sub_main_002F0A40(const Unk_ResRef_002F0A40 *object) {
    return TotalSize(object, 8);
}
