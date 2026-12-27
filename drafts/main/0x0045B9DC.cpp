//! 0x0045B9DC _ZN17Unk_main_0045B9DC4PushERK23Unk_main_0045B9DC_Entry
#include "types.h"
#include "main/Unk_main_0045B9DC.h"

void Unk_main_0045B9DC::Push(const Unk_main_0045B9DC_Entry &entry) {
    u8 pos = m_pos + 1;
    m_pos = pos;
    if (pos >= 10) {
        m_pos = 0;
    }
    Unk_main_0045B9DC_Entry *dst = &m_entries[m_pos];
    dst->m_0 = entry.m_0;
    s32 *next = &dst->m_4;
    *next = entry.m_4;
    dst->m_8 = entry.m_8;
}
