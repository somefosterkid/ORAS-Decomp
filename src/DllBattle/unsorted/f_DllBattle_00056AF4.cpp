#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_00056AF4_Entry.h"
#include "DllBattle/Unk_00056AF4.h"

// the half word at +6 of entry i of the 14-byte entries at +0x110 (the count is a guess)
//! DllBattle:0x00056AF4 f_DllBattle_00056AF4
u16 Unk_00056AF4::f_DllBattle_00056AF4(s32 i) { return m_entries[i].m_value; }
