#include "types.h"

// Struct, field and function names are guesses.

#include "DllBattle/Unk_DllBattle_00072018_Entry.h"

#include "DllBattle/Unk_DllBattle_00072018.h"

// finds first active entry matching id, or returns 10
//! DllBattle:0x00072018 f_DllBattle_00072018
u8 Unk_DllBattle_00072018::f_DllBattle_00072018(u8 id) {
    for (u32 i = 0; i < 10; ++i) {
        if (m_entries[i].m_active != 0 && m_entries[i].m_id == id) {
            return i;
        }
    }
    return 10;
}
