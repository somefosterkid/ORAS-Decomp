#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_0001F400.h"

// sets the words at +0x18 and +0x20
//! DllField:0x0001F400 f_DllField_0001F400
void Unk_0001F400::f_DllField_0001F400(u32 a, u32 b) {
    m_a = a;
    m_b = b;
}
