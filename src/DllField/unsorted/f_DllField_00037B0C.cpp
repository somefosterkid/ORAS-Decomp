#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_00037B0C.h"

// sets the word at +0 to -1 and clears the word at +4 and the byte at +8
//! DllField:0x00037B0C f_DllField_00037B0C
void Unk_00037B0C::f_DllField_00037B0C() {
    m_a = -1;
    m_b = 0;
    m_c = 0;
}
