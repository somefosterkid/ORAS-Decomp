#include "types.h"
#include "DllStartMenu/Unk_DllStartMenu_vtable_000022B0.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllStartMenu_00000478(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllStartMenu:0x00001BA4 Unk_DllStartMenu_vtable_000022B0D0Ev
//! DllStartMenu:0x00001BDC Unk_DllStartMenu_vtable_000022B0D2Ev
Unk_DllStartMenu_vtable_000022B0::~Unk_DllStartMenu_vtable_000022B0() {
    if (m_14) {
        f_DllStartMenu_00000478(m_14);
        m_14 = 0;
    }
}
