#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_00033808.h"

// sets the word at +0x1C, the half word at +0x20 and the byte at +0x23
//! DllField:0x00033808 f_DllField_00033808
void Unk_00033808::f_DllField_00033808(u32 a, u16 b, u8 c) {
    m_a = a;
    m_b = b;
    m_c = c;
}
