#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_00008924_A.h"
#include "DllField/Unk_00008924.h"

// calls virtual function 4 (vtable +0x10) of the object at +0x64 when there is one
//! DllField:0x00008924 f_DllField_00008924
void Unk_00008924::f_DllField_00008924() { if (m_a) m_a->vf4(); }
