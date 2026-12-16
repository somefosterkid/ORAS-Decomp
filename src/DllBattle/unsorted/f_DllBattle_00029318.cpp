#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_00029318.h"

// calls its own f_DllBattle_00064604 unless its f_DllBattle_00029344 answers non-zero
//! DllBattle:0x00029318 f_DllBattle_00029318
void Unk_00029318::f_DllBattle_00029318() { if (!f_DllBattle_00029344()) f_DllBattle_00064604(); }
