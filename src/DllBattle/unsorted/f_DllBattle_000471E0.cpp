#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_000471E0_Child.h"
#include "DllBattle/Unk_000471E0.h"

// the signed byte at +4 of the object at +0x84C
//! DllBattle:0x000471E0 f_DllBattle_000471E0
s8 Unk_000471E0::f_DllBattle_000471E0() { return m_child->m_value; }
