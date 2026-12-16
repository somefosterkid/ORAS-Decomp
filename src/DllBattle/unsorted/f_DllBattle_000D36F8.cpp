#include "types.h"

// Class, field and function names are guesses.

#include "DllBattle/Unk_DllBattle_000D36F8_Entry.h"

#include "DllBattle/Unk_DllBattle_000D36F8.h"

// reverse search in a 400-entry ring buffer for (key, val), stopping at head or key == 0
//! DllBattle:0x000D36F8 f_DllBattle_000D36F8
bool Unk_DllBattle_000D36F8::f_DllBattle_000D36F8(u16 key, u32 val) {
    s32 i = m_head;
    while (true) {
        --i;
        if (i < 0) {
            i = 399;
        }
        if (i == m_head) {
            return false;
        }
        if (m_entries[i].m_key == 0) {
            return false;
        }
        if (m_entries[i].m_key == key && m_entries[i].m_val == val) {
            return true;
        }
    }
}

// reverse search in the same 400-entry ring buffer for a flagged entry matching val
//! DllBattle:0x000D37BC f_DllBattle_000D37BC
u16 Unk_DllBattle_000D36F8::f_DllBattle_000D37BC(u32 val) {
    s32 i = m_head;
    while (true) {
        --i;
        if (i < 0) {
            i = 399;
        }
        if (i == m_head) {
            return 0;
        }
        if (m_entries[i].m_key == 0) {
            return 0;
        }
        if (m_entries[i].m_flag != 0 && m_entries[i].m_val == val) {
            return m_entries[i].m_key;
        }
    }
}
