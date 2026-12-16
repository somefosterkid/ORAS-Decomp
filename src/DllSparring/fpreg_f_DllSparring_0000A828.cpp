//@flags: fpreg
#include "DllSparring/Unk_SparringRoster.h"

void sub_0011F074(u32, u32, u32);

//! DllSparring:0x0000A828 Unk_SparringTable::find
Unk_SparringObj* Unk_SparringTable::find(u32 key, u32 sub) {
    s32 i = 0;
    for (; i < m_count; i++) {
        if (m_entries[i].m_key == key && m_entries[i].m_sub == sub) {
            break;
        }
    }
    if (i >= m_count) {
        sub_0011F074(0, 0, 0);
    }
    return m_entries[i].m_obj;
}
