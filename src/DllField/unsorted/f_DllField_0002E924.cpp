#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_0002E924.h"

// sets the word at +0x20, the byte at +0x1C, the word at +0x24 and the byte at +0x28
//! DllField:0x0002E924 f_DllField_0002E924
void Unk_0002E924::f_DllField_0002E924(u32 a, u8 b, u32 c, u8 d) {
    m_a = a;
    m_b = b;
    m_c = c;
    m_d = d;
}
