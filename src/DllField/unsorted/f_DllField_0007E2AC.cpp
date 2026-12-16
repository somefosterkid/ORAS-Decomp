#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_0007E2AC.h"

// sets the byte at +0x1C to 1 when its argument is set, else 2
//! DllField:0x0007E2AC f_DllField_0007E2AC
void Unk_0007E2AC::f_DllField_0007E2AC(bool flag) { m_value = flag ? 1 : 2; }
