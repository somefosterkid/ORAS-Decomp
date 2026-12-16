#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_00046478_A.h"
#include "DllBattle/Unk_00046478.h"

// the byte at +0x27 of what its own virtual function of slot 73 (vtable +0x124) answers
//! DllBattle:0x00046478 f_DllBattle_00046478
u8 Unk_00046478::f_DllBattle_00046478() { return vf73()->m_value; }
