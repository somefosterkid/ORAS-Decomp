#include "types.h"
#include "DllRandomTrade/Unk_DllRandomTrade_vtable_0000548C.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllRandomTrade_00000180(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllRandomTrade:0x00000924 Unk_DllRandomTrade_vtable_0000548CD0Ev
//! DllRandomTrade:0x0000095C Unk_DllRandomTrade_vtable_0000548CD2Ev
Unk_DllRandomTrade_vtable_0000548C::~Unk_DllRandomTrade_vtable_0000548C() {
    if (m_14) {
        f_DllRandomTrade_00000180(m_14);
        m_14 = 0;
    }
}
