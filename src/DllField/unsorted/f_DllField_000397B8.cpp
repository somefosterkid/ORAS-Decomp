#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_000397B8.h"

// sets the word at +0x1E4 and the flag at +0x1E0
//! DllField:0x000397B8 f_DllField_000397B8
void Unk_000397B8::f_DllField_000397B8(u32 value) {
    m_value = value;
    m_set = true;
}
