#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019118.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllSparring_00000410(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllSparring:0x00010AD8 Unk_DllSparring_vtable_00019118D0Ev
//! DllSparring:0x00010B10 Unk_DllSparring_vtable_00019118D2Ev
Unk_DllSparring_vtable_00019118::~Unk_DllSparring_vtable_00019118() {
    if (m_14) {
        f_DllSparring_00000410(m_14);
        m_14 = 0;
    }
}
