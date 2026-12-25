//@flags: noai
//! 0x004C7200 sub_main_004C7200
#include "types.h"
#include "main/Unk_main_0012F9EC.h"

extern "C" Unk_main_0012F9EC_Entry *sub_main_0012F9EC(Unk_main_0012F9EC *t, u32 key) {
    for (u32 i = 0; i < t->m_count; i++) {
        if (t->m_entries[i].m_key == key) {
            return &t->m_entries[i];
        }
    }
    return 0;
}

extern "C" Unk_main_0039DAACArc *sub_main_004C7200(Unk_main_0012F9EC *t, u32 key)
{
    Unk_main_0012F9EC_Entry *entry = sub_main_0012F9EC(t, key);
    if (entry != 0) {
        return entry->m_4;
    }
    return 0;
}
