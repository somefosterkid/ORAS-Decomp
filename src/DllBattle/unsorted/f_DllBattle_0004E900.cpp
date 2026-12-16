#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_0004E900_B.h"

#include "DllBattle/Unk_0004E900_A.h"
#include "DllBattle/Unk_0004E900.h"

// the byte at +6 of the object at +0x10 of the object at +4
//! DllBattle:0x0004E900 f_DllBattle_0004E900
u8 Unk_0004E900::f_DllBattle_0004E900() { return m_a->m_b->m_value; }
