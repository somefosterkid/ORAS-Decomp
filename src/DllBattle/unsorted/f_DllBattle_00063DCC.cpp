#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_00063DCC.h"

// whether its own f_DllBattle_0007A934 answers 0 for 0xD
//! DllBattle:0x00063DCC f_DllBattle_00063DCC
bool Unk_00063DCC::f_DllBattle_00063DCC() { return f_DllBattle_0007A934(0xD) == 0; }
