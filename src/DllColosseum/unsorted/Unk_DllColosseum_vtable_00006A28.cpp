#include "types.h"
#include "DllColosseum/Unk_DllColosseum_vtable_00006A28.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllColosseum_00000618(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllColosseum:0x000053B8 Unk_DllColosseum_vtable_00006A28D0Ev
//! DllColosseum:0x000053F0 Unk_DllColosseum_vtable_00006A28D2Ev
Unk_DllColosseum_vtable_00006A28::~Unk_DllColosseum_vtable_00006A28() {
    if (m_14) {
        f_DllColosseum_00000618(m_14);
        m_14 = 0;
    }
}
