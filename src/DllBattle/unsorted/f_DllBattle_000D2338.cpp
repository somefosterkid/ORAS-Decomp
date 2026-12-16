#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_000D2338.h"

// byte i of the list at +0, or 6 when i is not under the count at +0x19
//! DllBattle:0x000D2338 f_DllBattle_000D2338
u8 Unk_000D2338::f_DllBattle_000D2338(u32 i) { return i < m_count ? m_values[i] : 6; }
