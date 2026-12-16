#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010C98.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPorocCase_00000AFC(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllPorocCase:0x0000DF74 _ZN32Unk_DllPorocCase_vtable_00010C98D0Ev
//! DllPorocCase:0x0000DFAC Unk_DllPorocCase_vtable_00010C98D2Ev
Unk_DllPorocCase_vtable_00010C98::~Unk_DllPorocCase_vtable_00010C98() {
    if (m_14) {
        f_DllPorocCase_00000AFC(m_14);
        m_14 = 0;
    }
}
