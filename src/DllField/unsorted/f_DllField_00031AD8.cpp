#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_00031AD8_A.h"
#include "DllField/Unk_00031AD8.h"

// sets the word at +0x20 to 0x96 and clears the half word the pointer at +0x1C points to
//! DllField:0x00031AD8 f_DllField_00031AD8
void Unk_00031AD8::f_DllField_00031AD8() {
    m_time = 0x96;
    m_a->m_value = 0;
}
