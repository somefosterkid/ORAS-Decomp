#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_0002BE58.h"

// whether the byte at +0x50 or the one at +0x64 is set
//! DllBattle:0x0002BE58 f_DllBattle_0002BE58
bool Unk_0002BE58::f_DllBattle_0002BE58() { return m_a != 0 || m_b != 0; }
