#include "types.h"

// Class, field and function names are guesses.

#include "DllBattle/Unk_DllBattle_0006FBFC_Entry.h"

#include "DllBattle/Unk_DllBattle_0006FBFC.h"

// linear search for key in a 14-byte-stride table, returning its u8 value or 0
//! DllBattle:0x0006FBFC f_DllBattle_0006FBFC
u8 Unk_DllBattle_0006FBFC::f_DllBattle_0006FBFC(u16 key) {
    for (u32 i = 0; i < m_count; ++i) {
        if (m_entries[i].m_key == key) {
            return m_entries[i].m_val;
        }
    }
    return 0;
}
