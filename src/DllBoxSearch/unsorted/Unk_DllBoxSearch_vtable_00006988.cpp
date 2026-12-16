#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_vtable_00006988.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllBoxSearch_000005A0(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllBoxSearch:0x0000527C Unk_DllBoxSearch_vtable_00006988D0Ev
//! DllBoxSearch:0x000052B4 Unk_DllBoxSearch_vtable_00006988D2Ev
Unk_DllBoxSearch_vtable_00006988::~Unk_DllBoxSearch_vtable_00006988() {
    if (m_14) {
        f_DllBoxSearch_000005A0(m_14);
        m_14 = 0;
    }
}
