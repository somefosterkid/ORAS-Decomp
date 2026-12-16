#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_0009F60C.h"

// copies the word at +0xAB0 to +0xAA4 and clears the byte at +0xABA
//! DllField:0x0009F60C f_DllField_0009F60C
void Unk_0009F60C::f_DllField_0009F60C() {
    m_c = 0;
    m_a = m_b;
}
