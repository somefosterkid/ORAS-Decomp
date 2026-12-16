#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_163EB4.h"

// copies the three words at +0 of src into this object
//! code.bin:0x00163EB4 sub_00163EB4
void Unk_163EB4::sub_00163EB4(const Unk_163EB4* src) {
    m_0 = src->m_0;
    m_4 = src->m_4;
    m_8 = src->m_8;
}
