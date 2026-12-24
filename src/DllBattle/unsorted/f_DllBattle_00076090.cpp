#include "types.h"

// Class, field and function names are guesses.

#include "DllBattle/Unk_DllBattle_00076090.h"

// linear search in a 6-element u32 array, returning index or -1
//! DllBattle:0x00076090 f_DllBattle_00076090
s32 Unk_DllBattle_00076090::f_DllBattle_00076090(const Unk_DllBattle_PokeParam *value) {
    for (s32 i = 0; i < m_count; ++i) {
        if (m_arr[i] == value) {
            return i;
        }
    }
    return -1;
}
