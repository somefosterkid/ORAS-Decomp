#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_0003187C.h"

// sets the two words at +0x1C and +0x20
//! DllField:0x0003187C f_DllField_0003187C
void Unk_0003187C::f_DllField_0003187C(u32 a, u32 b) {
    m_a = a;
    m_b = b;
}
