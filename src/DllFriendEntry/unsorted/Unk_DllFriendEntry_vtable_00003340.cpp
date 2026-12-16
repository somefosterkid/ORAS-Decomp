#include "types.h"
#include "DllFriendEntry/Unk_DllFriendEntry_vtable_00003340.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllFriendEntry_00000180(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllFriendEntry:0x0000050C Unk_DllFriendEntry_vtable_00003340D2Ev
Unk_DllFriendEntry_vtable_00003340::~Unk_DllFriendEntry_vtable_00003340() {
    if (m_14) {
        f_DllFriendEntry_00000180(m_14);
        m_14 = 0;
    }
}
