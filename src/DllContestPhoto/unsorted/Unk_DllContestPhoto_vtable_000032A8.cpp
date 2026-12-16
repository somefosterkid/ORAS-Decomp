#include "types.h"
#include "DllContestPhoto/Unk_DllContestPhoto_vtable_000032A8.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllContestPhoto_000003A8(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllContestPhoto:0x00000764 Unk_DllContestPhoto_vtable_000032A8D0Ev
//! DllContestPhoto:0x0000079C Unk_DllContestPhoto_vtable_000032A8D2Ev
Unk_DllContestPhoto_vtable_000032A8::~Unk_DllContestPhoto_vtable_000032A8() {
    if (m_14) {
        f_DllContestPhoto_000003A8(m_14);
        m_14 = 0;
    }
}
