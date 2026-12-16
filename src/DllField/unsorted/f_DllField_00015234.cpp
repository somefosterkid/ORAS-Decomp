#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_00015234.h"

// sets the half words at +0, +2 and +4 to -1
//! DllField:0x00015234 f_DllField_00015234
void Unk_00015234::f_DllField_00015234() {
    m_a = -1;
    m_b = -1;
    m_c = -1;
}
