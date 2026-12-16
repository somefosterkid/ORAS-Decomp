#include "types.h"
#include "DllSecretBaseQR/Unk_DllSecretBaseQR_vtable_000054B8.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllSecretBaseQR_00000198(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllSecretBaseQR:0x00000764 Unk_DllSecretBaseQR_vtable_000054B8D0Ev
//! DllSecretBaseQR:0x0000079C Unk_DllSecretBaseQR_vtable_000054B8D2Ev
Unk_DllSecretBaseQR_vtable_000054B8::~Unk_DllSecretBaseQR_vtable_000054B8() {
    if (m_14) {
        f_DllSecretBaseQR_00000198(m_14);
        m_14 = 0;
    }
}
