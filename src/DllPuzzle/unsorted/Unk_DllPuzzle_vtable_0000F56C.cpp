#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F56C.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPuzzle_000001F8(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllPuzzle:0x0000BF60 Unk_DllPuzzle_vtable_0000F56CD0Ev
//! DllPuzzle:0x0000BF98 Unk_DllPuzzle_vtable_0000F56CD2Ev
Unk_DllPuzzle_vtable_0000F56C::~Unk_DllPuzzle_vtable_0000F56C() {
    if (m_14) {
        f_DllPuzzle_000001F8(m_14);
        m_14 = 0;
    }
}
