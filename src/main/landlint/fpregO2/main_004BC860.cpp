//@flags: fpregO2
//! 0x004BC860 _ZNK17Unk_main_004BC8606AppendEP17Unk_NwCommandJump
#include "types.h"
#include "main/Unk_main_004BC860.h"

void Unk_main_004BC860::Append(Unk_NwCommandJump *w) const {
    sub_001F98B4(w, m_head.m_commands, m_head.m_count << 2);
    Unk_main_004BC860_Entry *entry = m_entries.begin();
    Unk_main_004BC860_Entry *end = m_entries.end();
    if (entry != end) {
        sub_001F98B4(w, entry->m_list.m_commands, entry->m_list.m_count << 2);
    }
    sub_001F98B4(w, m_tail.m_commands, m_tail.m_count << 2);
}
