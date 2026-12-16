//@flags: fpreg
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F4D0.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

//! DllPuzzle:0x000018D4 Unk_DllPuzzle_vtable_0000F4D0::~Unk_DllPuzzle_vtable_0000F4D0@D1
//! DllPuzzle:0x00001860 Unk_DllPuzzle_vtable_0000F4D0::~Unk_DllPuzzle_vtable_0000F4D0@D0
Unk_DllPuzzle_vtable_0000F4D0::~Unk_DllPuzzle_vtable_0000F4D0()
{
    if (m_c) {
        m_c->vf1();
    }
    m_c = 0;
    for (u8 i = 0; i < 2; i++) {
        if (m_10[i]) {
            m_10[i]->vf1();
        }
        m_10[i] = 0;
    }
}
