#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_000367EC.h"

// sets the flag at +0x27C and answers 0
//! DllBattle:0x000367EC f_DllBattle_000367EC
u32 Unk_000367EC::f_DllBattle_000367EC() {
    m_flag = true;
    return 0;
}
