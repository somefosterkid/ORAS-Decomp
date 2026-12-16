#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_000335B8.h"

// sets the two words at +0x1C and +0x20
//! DllField:0x000335B8 f_DllField_000335B8
void Unk_000335B8::f_DllField_000335B8(u32 a, u32 b) {
    m_a = a;
    m_b = b;
}
