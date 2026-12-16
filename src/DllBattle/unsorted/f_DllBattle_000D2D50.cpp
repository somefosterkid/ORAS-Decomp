#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_000D2D50_Target.h"

#include "DllBattle/Unk_000D2D50.h"

// forwards its two arguments to f_DllBattle_00079B70 of the object at +0x10
//! DllBattle:0x000D2D50 f_DllBattle_000D2D50
void Unk_000D2D50::f_DllBattle_000D2D50(u32 a, u32 b) { m_target->f_DllBattle_00079B70(a, b); }
