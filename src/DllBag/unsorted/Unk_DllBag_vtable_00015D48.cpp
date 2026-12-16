#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015D48.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllBag_000006E0(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllBag:0x00014368 Unk_DllBag_vtable_00015D48D0Ev
//! DllBag:0x000143A0 Unk_DllBag_vtable_00015D48D2Ev
Unk_DllBag_vtable_00015D48::~Unk_DllBag_vtable_00015D48() {
    if (m_14) {
        f_DllBag_000006E0(m_14);
        m_14 = 0;
    }
}
