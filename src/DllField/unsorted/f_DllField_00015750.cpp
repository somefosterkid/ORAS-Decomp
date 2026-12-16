#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_00015750.h"

// clears the float at +0x4C and the byte at +0x5D
//! DllField:0x00015750 f_DllField_00015750
void Unk_00015750::f_DllField_00015750() {
    m_value = 0.0f;
    m_flag = 0;
}
