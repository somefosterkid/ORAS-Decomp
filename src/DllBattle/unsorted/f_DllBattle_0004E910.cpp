#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_0004E910_Child.h"
#include "DllBattle/Unk_0004E910.h"

// the byte at +1 of the object at +0x1C
//! DllBattle:0x0004E910 f_DllBattle_0004E910
u8 Unk_0004E910::f_DllBattle_0004E910() { return m_child->m_value; }
