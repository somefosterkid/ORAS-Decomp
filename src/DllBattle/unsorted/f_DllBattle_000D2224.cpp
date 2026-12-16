#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_000D2224.h"

// the half word at +0xF4 when bit 5 of the byte at +0x1B is set, else the one at +0xC
//! DllBattle:0x000D2224 f_DllBattle_000D2224
u16 Unk_000D2224::f_DllBattle_000D2224() { return m_useB ? m_b : m_a; }
