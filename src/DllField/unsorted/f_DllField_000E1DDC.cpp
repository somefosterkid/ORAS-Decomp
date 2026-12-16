#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_FieldClearE1DDC.h"

#include "DllField/Unk_FieldClearItE1DDC.h"

// empties the four bytes at +0xc and the word at +0x10
//! DllField:0x000E1DDC f_DllField_000E1DDC
void Unk_FieldClearItE1DDC::f_DllField_000E1DDC(Unk_FieldClearE1DDC* p) {
    p->m_c = 0;
    p->m_d = 0;
    p->m_e = 0;
    p->m_f = 0;
    p->m_10 = 0;
}
