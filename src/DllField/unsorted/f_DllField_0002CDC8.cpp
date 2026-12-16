#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_0002CDC8.h"

// sets the word at +0x1C, the bytes at +0x24 and +0x25 and the word at +0x28
//! DllField:0x0002CDC8 f_DllField_0002CDC8
void Unk_0002CDC8::f_DllField_0002CDC8(u32 a, u8 b, u8 c, u32 d) {
    m_a = a;
    m_b = b;
    m_c = c;
    m_d = d;
}
