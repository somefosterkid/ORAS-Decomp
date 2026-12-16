#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_000152A4.h"

// clears the byte at +0 and the words at +4 to +0x10
//! DllField:0x000152A4 f_DllField_000152A4
void Unk_000152A4::f_DllField_000152A4() {
    m_a = 0;
    m_b = 0;
    m_c = 0;
    m_d = 0;
    m_e = 0;
}
