#include "types.h"
#include "DllEggDemo/Unk_DllEggDemo_vtable_00002134.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllEggDemo_00000560(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllEggDemo:0x00001714 Unk_DllEggDemo_vtable_00002134D0Ev
//! DllEggDemo:0x0000174C Unk_DllEggDemo_vtable_00002134D2Ev
Unk_DllEggDemo_vtable_00002134::~Unk_DllEggDemo_vtable_00002134() {
    if (m_14) {
        f_DllEggDemo_00000560(m_14);
        m_14 = 0;
    }
}
