#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_000892A0.h"

// sets bit 26 of the word at +0x18
//! DllBattle:0x000892A0 f_DllBattle_000892A0
void Unk_000892A0::f_DllBattle_000892A0() { m_flags |= 0x4000000; }
