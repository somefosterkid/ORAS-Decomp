#include "types.h"
#include "DllGameClearSave/Unk_DllGameClearSave_vtable_00001128.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllGameClearSave_00000260(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllGameClearSave:0x00000D50 _ZN36Unk_DllGameClearSave_vtable_00001128D0Ev
//! DllGameClearSave:0x00000D88 Unk_DllGameClearSave_vtable_00001128D2Ev
Unk_DllGameClearSave_vtable_00001128::~Unk_DllGameClearSave_vtable_00001128() {
    if (m_14) {
        f_DllGameClearSave_00000260(m_14);
        m_14 = 0;
    }
}
