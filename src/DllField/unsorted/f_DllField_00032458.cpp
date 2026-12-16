#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_00032458.h"

// sets the two words at +0x1C and +0x20
//! DllField:0x00032458 f_DllField_00032458
void Unk_00032458::f_DllField_00032458(u32 a, u32 b) {
    m_a = a;
    m_b = b;
}
