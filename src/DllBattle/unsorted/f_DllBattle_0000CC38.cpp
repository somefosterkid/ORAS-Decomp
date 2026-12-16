#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0000CC38_A;

#include "DllBattle/Unk_0000CC38.h"

// true when there is no object at +0xC8, else what its own f_DllBattle_0000BA00 answers for it
//! DllBattle:0x0000CC38 f_DllBattle_0000CC38
bool Unk_0000CC38::f_DllBattle_0000CC38(u32 value) { return !m_a ? true : f_DllBattle_0000BA00(value, m_a); }
