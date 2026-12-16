#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_00026BCC.h"

// clears the byte at +0 and the words at +4, +8 and +0xC
//! DllField:0x00026BCC f_DllField_00026BCC
void Unk_00026BCC::f_DllField_00026BCC() {
    m_a = 0;
    m_b = 0;
    m_c = 0;
    m_d = 0;
}
