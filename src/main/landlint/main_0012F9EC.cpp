//! 0x0012F9EC sub_main_0012F9EC
#include "main/Unk_main_0012F9EC.h"

extern "C" Unk_main_0012F9EC_Entry *sub_main_0012F9EC(Unk_main_0012F9EC *t, u32 key) {
    for (u32 i = 0; i < t->m_count; i++) {
        if (t->m_entries[i].m_key == key) {
            return &t->m_entries[i];
        }
    }
    return 0;
}
