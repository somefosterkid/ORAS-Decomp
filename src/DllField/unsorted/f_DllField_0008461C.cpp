#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_0008461C_Src.h"
#include "DllField/Unk_0008461C.h"

// takes its three words from the words at +0xC, +0x1C and +0x2C of another object
//! DllField:0x0008461C f_DllField_0008461C
void Unk_0008461C::f_DllField_0008461C(const Unk_0008461C_Src& src) {
    u32 a = src.m_a;
    u32 b = src.m_b;
    u32 c = src.m_c;
    m_a = a;
    m_b = b;
    m_c = c;
}
