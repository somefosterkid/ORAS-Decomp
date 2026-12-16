#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_000508A8.h"

// sets bit 28 of the word at +0x18 when bit 24 is set
//! DllBattle:0x000508A8 f_DllBattle_000508A8
void Unk_000508A8::f_DllBattle_000508A8() { if (m_flags & 0x1000000) m_flags |= 0x10000000; }
