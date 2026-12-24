//! 0x00371EF8 sub_main_00371EF8
#include "types.h"
#include "Unk_Entries2C_00371EF8.h"
extern "C" void sub_main_00371EF8(Unk_Owner_00371EF8 *owner, f32 value) {
    Unk_Entries2C_00371EF8 *table = owner->m_table;
    for (u32 i = 0; i < table->m_count; i++) {
        Unk_Entry2C_00371EF8 &e = table->m_entries[i];
        if (e.m_used) {
            e.m_1c = value;
        }
    }
}
