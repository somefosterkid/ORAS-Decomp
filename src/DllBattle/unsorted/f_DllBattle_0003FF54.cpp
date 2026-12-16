#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_0003FF54.h"

// whether the byte at +7 is not 1
//! DllBattle:0x0003FF54 f_DllBattle_0003FF54
bool Unk_0003FF54::f_DllBattle_0003FF54() {
    if (m_value == 1) return false;
    return true;
}
