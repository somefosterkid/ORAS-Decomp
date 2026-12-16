#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_00050648.h"

// whether the word at +0x1080 is set
//! DllBattle:0x00050648 f_DllBattle_00050648
bool Unk_00050648::f_DllBattle_00050648() { return m_value != 0; }
