#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_0007EB48_A.h"
#include "DllBattle/Unk_0007EB48.h"

// whether any of the low 3 bits of the word at +0x48 of the object at +0x20 is set
//! DllBattle:0x0007EB48 f_DllBattle_0007EB48
bool Unk_0007EB48::f_DllBattle_0007EB48() { return (m_a->m_flags & 7) != 0; }
