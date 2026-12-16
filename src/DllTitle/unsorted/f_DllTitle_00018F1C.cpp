#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllTitle/Unk_Title18F1C.h"

// copies the words at +0x18, +4 and +8 of src
//! DllTitle:0x00018F1C f_DllTitle_00018F1C
void Unk_Title18F1C::f_DllTitle_00018F1C(const Unk_Title18F1C* src) {
    m_18 = src->m_18;
    m_4 = src->m_4;
    m_8 = src->m_8;
}
