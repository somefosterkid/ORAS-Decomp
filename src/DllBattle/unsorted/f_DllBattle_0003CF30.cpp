#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_0003CF30_Part.h"

#include "DllBattle/Unk_0003CF30_B.h"

#include "DllBattle/Unk_0003CF30_A.h"
#include "DllBattle/Unk_0003CF30.h"

// the address of +0x30 of the object at +0x10 of the object at +0xC, or null when there is none
//! DllBattle:0x0003CF30 f_DllBattle_0003CF30
Unk_0003CF30_Part* Unk_0003CF30::f_DllBattle_0003CF30() { return m_a ? &m_a->m_b->m_part : 0; }
