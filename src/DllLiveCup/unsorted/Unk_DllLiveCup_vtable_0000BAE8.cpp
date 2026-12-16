#include "types.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BAE8.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllLiveCup_00000180(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllLiveCup:0x000007AC Unk_DllLiveCup_vtable_0000BAE8D2Ev
Unk_DllLiveCup_vtable_0000BAE8::~Unk_DllLiveCup_vtable_0000BAE8() {
    if (m_14) {
        f_DllLiveCup_00000180(m_14);
        m_14 = 0;
    }
}
