#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_0003B0D0.h"

// calls its own f_DllField_00082680 with 2, 0x23 and the byte at +0xA, and answers true
//! DllField:0x0003B0D0 f_DllField_0003B0D0
bool Unk_0003B0D0::f_DllField_0003B0D0() {
    f_DllField_00082680(2, 0x23, m_value);
    return true;
}
