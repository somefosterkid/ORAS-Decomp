//@flags: fpreg
//! DllPorocCase:0x0000D8CC sub_DllPorocCase_0000D8CC
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010C64.h"

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

extern "C" Unk_DllPorocCase_Global *sub_DllPorocCase_0000043C(void);
extern "C" u32 sub_DllPorocCase_00000C94(u32 *, s32);
extern "C" const u16 *sub_DllPorocCase_00000C9C(u32 *, s32, u32);
extern "C" void sub_DllPorocCase_00007AD8(Unk_DllPorocCase_Entry *, const Unk_DllPorocCase_Entry *);
extern "C" u8 sub_DllPorocCase_000096C4(s32, s32);
extern s32 data_DllPorocCase_000150D4[];
static __forceinline u8 Check(s32 table, const Unk_DllPorocCase_Entry *entry) {
    return sub_DllPorocCase_000096C4(table, entry->m_0);
}
static __forceinline u32 *List() {
    return &sub_DllPorocCase_0000043C()->m_1c->m_0->m_2d4;
}
static __forceinline void Swap(Unk_DllPorocCase_Entry &a, Unk_DllPorocCase_Entry &b, Unk_DllPorocCase_Entry *tmp) {
    sub_DllPorocCase_00007AD8(tmp, &a);
    sub_DllPorocCase_00007AD8(&a, &b);
    sub_DllPorocCase_00007AD8(&b, tmp);
}
extern "C" void sub_DllPorocCase_0000D8CC(Unk_DllPorocCase_vtable_00010C64 *self) {
    u32 count = sub_DllPorocCase_00000C94(List(), 3);
    self->m_30e = count;
    for (u32 i = 0; i < count; i++) {
        Unk_DllPorocCase_Entry *entry = &self->m_entries[i];
        entry->m_0 = sub_DllPorocCase_00000C9C(List(), 3, i)[0];
        entry->m_2 = sub_DllPorocCase_00000C9C(List(), 3, i)[1];
        entry->m_4 = Check(data_DllPorocCase_000150D4[0], entry);
    }
    u32 i = 0;
    if (IsIndexValid(0, count)) {
        Unk_DllPorocCase_Entry temp;
        Unk_DllPorocCase_Entry *tmp = &temp;
        if (i < count) {
            do {
                for (u32 j = i + 1; j < count; j++) {
                    Unk_DllPorocCase_Entry &a = self->m_entries[i];
                    Unk_DllPorocCase_Entry &b = self->m_entries[j];
                    if (b.m_0 < a.m_0) {
                        Swap(a, b, tmp);
                    }
                }
                i++;
            } while (i < count);
        }
    }
    self->m_8->m_124 = self->m_entries;
}
