#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_000C66F0.h"

// clears the byte at +0 and the words at +4 and +8
//! DllField:0x000C66F0 f_DllField_000C66F0
void Unk_000C66F0::f_DllField_000C66F0() {
    m_a = 0;
    m_b = 0;
    m_c = 0;
}
