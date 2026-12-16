#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_000E5E98.h"

// word i of the array at +0x38 (its length is a guess)
//! DllField:0x000E5E98 f_DllField_000E5E98
u32 Unk_000E5E98::f_DllField_000E5E98(s32 i) { return m_values[i]; }
