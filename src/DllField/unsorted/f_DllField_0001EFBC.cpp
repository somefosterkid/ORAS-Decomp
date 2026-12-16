#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_0001EFBC.h"

// clears the byte at +0 and the word at +4
//! DllField:0x0001EFBC f_DllField_0001EFBC
void Unk_0001EFBC::f_DllField_0001EFBC() {
    m_a = 0;
    m_b = 0;
}
