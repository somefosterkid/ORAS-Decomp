#include "Unk_main_vtable_005DDF40.h"

//! code.bin:0x00392B60 _ZN24Unk_main_vtable_005DDF403vf2Ev
void Unk_main_vtable_005DDF40::vf2() {
    for (s16 i = 0; i < m_count; i++) vf4(i);
}

//! code.bin:0x00391D78 _ZN24Unk_main_vtable_005DDF4015SetEntryField1CEij
void Unk_main_vtable_005DDF40::SetEntryField1C(s32 index, u32 value) {
    if (index >= 0 && index < m_count) m_entries[index].m_field1C = value;
}

//! code.bin:0x0038958C _ZN24Unk_main_vtable_005DDF4011ForEachItemEi
void Unk_main_vtable_005DDF40::ForEachItem(s32 arg) {
    for (s16 i = 0; i < m_count; i++) Visit(i, arg);
}
void Unk_main_vtable_005DDF40::Visit(s32 i, s32 arg) { sub_0038CAF0(m_entries[i].m_item, arg); }
