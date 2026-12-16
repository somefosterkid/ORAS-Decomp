#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_00030BC0.h"

// sets the two words at +0x1C and +0x20
//! DllField:0x00030BC0 f_DllField_00030BC0
void Unk_00030BC0::f_DllField_00030BC0(u32 a, u32 b) {
    m_a = a;
    m_b = b;
}
