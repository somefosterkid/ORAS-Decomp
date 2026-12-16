#include "types.h"

// Class, field and function names are guesses.

#include "DllBattle/Unk_DllBattle_0004E56C_Entry.h"

#include "DllBattle/Unk_DllBattle_0004E56C.h"

//! DllBattle:0x0004E56C f_DllBattle_0004E56C
void Unk_DllBattle_0004E56C::f_DllBattle_0004E56C(u32 idx, u32 a2) {
    for (s32 i = 0; i < m_count; ++i) {
        s32 v = m_entries[i].m_vals[idx];
        if (v >= 0) {
            f_DllBattle_00001530(i, v, a2);
        }
    }
}
