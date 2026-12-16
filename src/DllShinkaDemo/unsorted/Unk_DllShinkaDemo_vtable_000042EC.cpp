#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_vtable_000042EC.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllShinkaDemo_00000210(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllShinkaDemo:0x00003AE8 Unk_DllShinkaDemo_vtable_000042ECD0Ev
//! DllShinkaDemo:0x00003B20 Unk_DllShinkaDemo_vtable_000042ECD2Ev
Unk_DllShinkaDemo_vtable_000042EC::~Unk_DllShinkaDemo_vtable_000042EC() {
    if (m_14) {
        f_DllShinkaDemo_00000210(m_14);
        m_14 = 0;
    }
}
