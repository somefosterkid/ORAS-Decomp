#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_0002CEAC_Part.h"
#include "DllBattle/Unk_0002CEAC.h"

// the member at +0x1B0 when the flag at +0x194 is set, else the one at +0x40
//! DllBattle:0x0002CEAC f_DllBattle_0002CEAC
Unk_0002CEAC_Part* Unk_0002CEAC::f_DllBattle_0002CEAC() { return m_useB ? &m_b : &m_a; }
