//@flags: fpreg
//! 0x002F09AC sub_main_002F09AC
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
static __forceinline void SetOffsets(Unk_ResBlockOwner_002F09AC *self, s32 header) {
    Unk_RelTarget *none = 0;
    s32 offset = self->m_5c;
    s32 count = self->m_block->m_count;
    for (s32 i = 0; i < count; ++i) {
        self->m_68[i] = offset;
        Unk_RelTargetRef ref;
        ref.m_target = EntryData(self->m_block, i, none);
        offset += (sub_main_004C2C10(&ref) + header + 3) & ~3;
    }
}
extern "C" void sub_main_002F09AC(Unk_ResBlockOwner_002F09AC *self) {
    SetOffsets(self, 8);
}
