#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_FieldE5DAC.h"

// copies the three words at +0x140 out
//! DllField:0x000E5DAC f_DllField_000E5DAC
void Unk_FieldE5DAC::f_DllField_000E5DAC(u32* out) {
    out[0] = m_140;
    out[1] = m_144;
    out[2] = m_148;
}
