#include "types.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E740.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllNuts_00000700(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllNuts:0x00008078 Unk_DllNuts_vtable_0000E740D0Ev
//! DllNuts:0x000080B0 Unk_DllNuts_vtable_0000E740D2Ev
Unk_DllNuts_vtable_0000E740::~Unk_DllNuts_vtable_0000E740() {
    if (m_14) {
        f_DllNuts_00000700(m_14);
        m_14 = 0;
    }
}
