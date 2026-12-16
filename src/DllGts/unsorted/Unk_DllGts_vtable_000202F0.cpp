#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000202F0.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllGts_000001E4(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllGts:0x000020BC Unk_DllGts_vtable_000202F0D0Ev
//! DllGts:0x000020F4 Unk_DllGts_vtable_000202F0D2Ev
Unk_DllGts_vtable_000202F0::~Unk_DllGts_vtable_000202F0() {
    if (m_14) {
        f_DllGts_000001E4(m_14);
        m_14 = 0;
    }
}
