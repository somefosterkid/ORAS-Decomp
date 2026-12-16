#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_00003560.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllVSDemo_000003A8(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllVSDemo:0x00002B64 Unk_DllVSDemo_vtable_00003560D0Ev
//! DllVSDemo:0x00002B9C Unk_DllVSDemo_vtable_00003560D2Ev
Unk_DllVSDemo_vtable_00003560::~Unk_DllVSDemo_vtable_00003560() {
    if (m_14) {
        f_DllVSDemo_000003A8(m_14);
        m_14 = 0;
    }
}
