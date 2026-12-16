#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_00002220_Part.h"

#include "DllBattle/Unk_00002220_Child.h"

#include "Unk_00002220.h"

// the address of a member at +0x30 of the object at +0xD38
//! DllBattle:0x00002220 f_DllBattle_00002220
Unk_00002220_Part* Unk_00002220::f_DllBattle_00002220() { return &m_child->m_part; }
