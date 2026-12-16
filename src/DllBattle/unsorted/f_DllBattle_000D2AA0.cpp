#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_000D2AA0.h"

// whether its own virtual function of slot 26 (vtable +0x68) answers non-zero
//! DllBattle:0x000D2AA0 f_DllBattle_000D2AA0
bool Unk_000D2AA0::f_DllBattle_000D2AA0() { return vf26() != 0; }
