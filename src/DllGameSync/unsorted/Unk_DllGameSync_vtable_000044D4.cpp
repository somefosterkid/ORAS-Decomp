#include "types.h"
#include "DllGameSync/Unk_DllGameSync_vtable_000044D4.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllGameSync_00000180(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllGameSync:0x000005E0 Unk_DllGameSync_vtable_000044D4D0Ev
//! DllGameSync:0x00000618 Unk_DllGameSync_vtable_000044D4D2Ev
Unk_DllGameSync_vtable_000044D4::~Unk_DllGameSync_vtable_000044D4() {
    if (m_14) {
        f_DllGameSync_00000180(m_14);
        m_14 = 0;
    }
}
