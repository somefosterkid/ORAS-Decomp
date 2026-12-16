#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_0007CB64_B.h"

#include "DllBattle/Unk_0007CB64_A.h"
#include "DllBattle/Unk_0007CB64.h"

// whether the byte at +0x49 of the object at +0x10 of the object at +0 is set
//! DllBattle:0x0007CB64 f_DllBattle_0007CB64
bool Unk_0007CB64::f_DllBattle_0007CB64() { return m_a->m_b->m_value != 0; }
