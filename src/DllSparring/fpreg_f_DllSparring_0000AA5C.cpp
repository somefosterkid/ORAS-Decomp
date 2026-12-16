//@flags: fpreg
#include "DllSparring/Unk_SparringRoster.h"

void f_DllSparring_0000AE54(Unk_SparringTable*, s32);
void sub_0014EA9C(u32, u32, u32);

//! DllSparring:0x0000AA5C Unk_SparringTable::release
void Unk_SparringTable::release(u32 key, u32 a, u32 b) {
    s32 i = 0;
    for (; i < m_count; i++) {
        if (m_entries[i].m_active && m_entries[i].m_key == key && m_entries[i].m_04 == a && m_entries[i].m_sub == b) {
            m_entries[i].m_active = 0;
            m_entries[i].m_obj->v37();
            m_counts[key]--;
            f_DllSparring_0000AE54(this, i);
            break;
        }
    }
    if (i >= m_count) {
        sub_0014EA9C(0, 0, 0);
    }
}
