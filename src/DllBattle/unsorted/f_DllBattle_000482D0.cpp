#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_000482D0.h"

// whether the byte at +0x740 is not zero
//! DllBattle:0x000482D0 f_DllBattle_000482D0
bool Unk_000482D0::f_DllBattle_000482D0() { return m_count != 0; }
