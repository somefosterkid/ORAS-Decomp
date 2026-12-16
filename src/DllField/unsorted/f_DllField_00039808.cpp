#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_00039808.h"

// clears bit 4 of the word at +0x140 when its argument is set, else sets it
//! DllField:0x00039808 f_DllField_00039808
void Unk_00039808::f_DllField_00039808(bool on) {
    if (!on) m_flags |= 0x10;
    else m_flags &= ~0x10;
}
