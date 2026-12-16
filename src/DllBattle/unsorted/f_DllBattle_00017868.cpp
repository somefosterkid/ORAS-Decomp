#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_00017868.h"

// calls its own f_DllBattle_00073DB0 with the word at +0x10 and answers true
//! DllBattle:0x00017868 f_DllBattle_00017868
bool Unk_00017868::f_DllBattle_00017868() {
    f_DllBattle_00073DB0(m_value);
    return true;
}
