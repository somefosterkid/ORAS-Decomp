#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_00038630.h"

// sets the four words
//! DllField:0x00038630 f_DllField_00038630
void Unk_00038630::f_DllField_00038630(u32 a, u32 b, u32 c, u32 d) {
    m_a = a;
    m_b = b;
    m_c = c;
    m_d = d;
}
