#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_000333F0_B.h"

#include "DllBattle/Unk_000333F0_A.h"
#include "DllBattle/Unk_000333F0.h"

// calls f_DllBattle_0007B940 of the object at +0x14 of the object at +0x3C when there is one
//! DllBattle:0x000333F0 f_DllBattle_000333F0
void Unk_000333F0::f_DllBattle_000333F0() { if (m_a->m_b) m_a->m_b->f_DllBattle_0007B940(); }
