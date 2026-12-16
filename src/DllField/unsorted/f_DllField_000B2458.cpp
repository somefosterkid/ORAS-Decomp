#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_000B2458_A.h"
#include "DllField/Unk_000B2458.h"

// calls f_DllField_0000D85C of the object at +0x28 when there is one, and clears the byte at +0x435
//! DllField:0x000B2458 f_DllField_000B2458
void Unk_000B2458::f_DllField_000B2458() {
    if (m_a) m_a->f_DllField_0000D85C();
    m_flag = 0;
}
