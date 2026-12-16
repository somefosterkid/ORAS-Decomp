#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F56C.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F530.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPuzzle_000001F8(void* allocation);

// the base: its destructor frees the allocation at +0x14
Unk_DllPuzzle_vtable_0000F56C::~Unk_DllPuzzle_vtable_0000F56C() {
        if (m_14) {
            f_DllPuzzle_000001F8(m_14);
            m_14 = 0;
        }
    }




//! DllPuzzle:0x0000B3D4 Unk_DllPuzzle_vtable_0000F530D0Ev
//! DllPuzzle:0x0000B40C Unk_DllPuzzle_vtable_0000F530D2Ev
Unk_DllPuzzle_vtable_0000F530::~Unk_DllPuzzle_vtable_0000F530() {}
