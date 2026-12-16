#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_0004FE34_Child.h"
#include "DllBattle/Unk_0004FE34.h"

// sets the byte at +4 of the object at +0xDB4
//! DllBattle:0x0004FE34 f_DllBattle_0004FE34
void Unk_0004FE34::f_DllBattle_0004FE34(u8 value) { m_child->m_value = value; }
