#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_00046350.h"

// calls its own f_DllField_00082534 with the byte at +0xA, 0xC and 9, and answers true
//! DllField:0x00046350 f_DllField_00046350
bool Unk_00046350::f_DllField_00046350() {
    f_DllField_00082534(m_value, 0xC, 9);
    return true;
}
