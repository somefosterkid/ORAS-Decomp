//! 0x00466F34 sub_main_00466F34
#include "types.h"
#include "Unk_main_vtable_005E0DA8.h"
#include "main/sub_main_003016E0.h"

extern "C" void sub_main_00466F34(Unk_main_vtable_005E0DA8* self) {
    u32 index;
    Unk_main_vtable_005E0DA8_Entry* entry;
    Unk_main_vtable_005E0DA8_Group* group = &self->m_group;
    index = 0;
    Unk_main_vtable_005E0DA8_Group* group_in = group;  // needed for the match
    do {
        entry = &group_in->m_entries[index];
        s32 value = 0x1A;
        sub_main_003016E0(entry, value);
        index += 1;
        entry->m_18 = (u16)entry->m_18;
        entry->m_1c = (entry->m_1c >> 0xC) << 0xC;
    } while (index < 3U);
    group->m_60 = 0;
    group->m_62 = 0;
}
