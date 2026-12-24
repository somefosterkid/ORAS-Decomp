//@flags: noai
//! 0x001234B0 sub_main_001234B0
#include "main/Unk_main_0012F9EC.h"

// kept for its caller, does not match yet
extern "C" Unk_main_0012F9EC_Entry *sub_main_0012F9EC(Unk_main_0012F9EC *t, u32 key) {
    for (u32 i = 0; i < t->m_count; i++) {
        if (t->m_entries[i].m_key == key) {
            return &t->m_entries[i];
        }
    }
    return 0;
}

extern "C" bool sub_main_001234B0(Unk_main_0012F9EC *t, u32 key) { return sub_main_0012F9EC(t, key) != 0; }
