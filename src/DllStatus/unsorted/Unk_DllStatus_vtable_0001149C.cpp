#include "types.h"
#include "DllStatus/Unk_DllStatus_vtable_0001149C.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllStatus_00000888(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllStatus:0x0000E6B8 Unk_DllStatus_vtable_0001149CD0Ev
//! DllStatus:0x0000E6F0 Unk_DllStatus_vtable_0001149CD2Ev
Unk_DllStatus_vtable_0001149C::~Unk_DllStatus_vtable_0001149C() {
    if (m_14) {
        f_DllStatus_00000888(m_14);
        m_14 = 0;
    }
}
