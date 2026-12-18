#include "DllBattleMatch/Unk_DllBattleMatch_ProcBaseEmitter.h"

// The destructor is inline in the header; this makes the compiler emit its out-of-line copies
// (the class is abstract: the object is of a helper class, see its header).
void f_DllBattleMatch_Owned40Emit() { Unk_DllBattleMatch_ProcBaseEmitter obj; }
