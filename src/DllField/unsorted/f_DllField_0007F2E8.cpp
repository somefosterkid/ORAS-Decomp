#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_0007F2E8.h"

// whether the word at +0x7E4 is not 0xFFFF
//! DllField:0x0007F2E8 f_DllField_0007F2E8
bool Unk_0007F2E8::f_DllField_0007F2E8() {
    bool result = false;
    if (m_value != 0xFFFF) result = true;
    return result;
}
