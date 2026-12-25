//@flags: fpreg
//! 0x0031DF44 sub_main_0031DF44
#include <new>
#include "types.h"
#include "main/Unk_sub_0031DF44.h"

extern "C" void *sub_main_0010018C(void *array, void *(*ctor)(void *), u32 size, u32 count);
extern "C" void *sub_main_0031E0D0(void *element);
extern "C" Unk_sub_0031DF44_Block sub_main_0031E8A0(uintptr_t *offset, Unk_sub_0031DF44_Request request);

static __forceinline u32 Align16(u32 value) {
    return (value + 0xF) & ~0xF;
}

static __forceinline u32 CommandBytes(const u32 &count, const u32 &size, const u32 &stride = 0xD0) {
    return stride * count + size;
}

static __forceinline u32 CommandSize(u32 count, u32 size) {
    return CommandBytes(count, Align16(size));
}

static __forceinline u32 WorkSize(u32 count, u32 size) {
    return (CommandSize(count, size) * 2 + count * sizeof(Unk_sub_0031DF44_Pair)) * 2 + count * sizeof(Unk_sub_0031DF44_Group);
}

static __forceinline u8 *Alloc(Unk_sub_0031DF44_Cursor &cursor, u32 size) {
    u8 *result;
    if (size == 0) {
        result = 0;
    } else {
        uintptr_t address = (cursor.m_current + 3) & ~static_cast<uintptr_t>(3);
        cursor.m_current = address + size;
        result = reinterpret_cast<u8 *>(address);
    }
    return result;
}

static __forceinline void BuildEntry(Unk_sub_0031DF44_Entry *entry, Unk_sub_0031DF44_Cursor &cursor, u32 pairBytes) {
    entry->m_pairs = reinterpret_cast<Unk_sub_0031DF44_Pair *>(Alloc(cursor, pairBytes));
    entry->m_pairCount = pairBytes / sizeof(Unk_sub_0031DF44_Pair);
    for (u32 j = 0; j < entry->m_pairCount; j++) {
        new (&entry->m_pairs[j]) Unk_sub_0031DF44_Pair;
    }
}

extern "C" void sub_main_0031DF44(Unk_sub_0031DF44 *self, uintptr_t buffer, u32 count, u32 size, u8 flag) {
    Unk_sub_0031DF44_Block block;
    u32 aligned = Align16(size);
    self->m_50 = aligned;
    Unk_sub_0031DF44_Cursor cursor;
    cursor.m_current = buffer;
    cursor.m_end = buffer + WorkSize(count, aligned);
    for (s32 i = 0; i < 2; i++) {
        Unk_sub_0031DF44_Entry *entries = self->m_entries;
        Unk_sub_0031DF44_Entry *entry = entries + i;
        u32 bytes = CommandBytes(count, aligned);
        entry->m_8 = Alloc(cursor, bytes);
        entry->m_c = Alloc(cursor, bytes);
    }
    Unk_sub_0031DF44_Request request;
    request.m_size = count * sizeof(Unk_sub_0031DF44_Group);
    request.m_alignment = 4;
    block = sub_main_0031E8A0(&cursor.m_current, request);
    self->m_groups = reinterpret_cast<Unk_sub_0031DF44_Group *>(block.m_address);
    self->m_groupCount = block.m_size / sizeof(Unk_sub_0031DF44_Group);
    for (u32 i = 0; i < self->m_groupCount; i++) {
        Unk_sub_0031DF44_Group *group = &self->m_groups[i];
        if (group) {
            sub_main_0010018C(group, sub_main_0031E0D0, sizeof(Unk_sub_0031DF44_Element), 8);
        }
    }
    for (s32 i = 0; i < 2; i++) {
        Unk_sub_0031DF44_Entry *entries = self->m_entries;
        Unk_sub_0031DF44_Entry *entry = entries + i;
        BuildEntry(entry, cursor, count * sizeof(Unk_sub_0031DF44_Pair));
    }
    self->m_4c = flag;
}
