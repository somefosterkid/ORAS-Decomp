#include "types.h"

// Struct, field and function names are guesses.

#include "DllBattle/Unk_DllBattle_0000C088_Pair.h"

#include "DllBattle/Unk_DllBattle_0000C088_Entry.h"


#include "DllBattle/Unk_DllBattle_0000C088.h"
#include "gdata/DllBattle/DllBattle_Unk_DllBattle_0000C088_Entry.h"
#include "gdata/DllBattle/DllBattle_Unk_DllBattle_0000C088_Pair.h"

// searches a 109-entry table for key, returning its pair or a default pair
//! DllBattle:0x0000C088 f_DllBattle_0000C088
Unk_DllBattle_0000C088_Pair Unk_DllBattle_0000C088::f_DllBattle_0000C088(u32 key) {
    for (u32 i = 0; i < 0x6D; ++i) {
        if (data_DllBattle_000DB74C[i].m_key == key) {
            return data_DllBattle_000DB74C[i].m_val;
        }
    }
    return data_DllBattle_000DB400;
}
