#include "types.h"
#include "DllContestOhirome/Unk_DllContestOhirome_vtable_000032C4.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllContestOhirome_00000180(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllContestOhirome:0x00000468 Unk_DllContestOhirome_vtable_000032C4D0Ev
//! DllContestOhirome:0x000004A0 Unk_DllContestOhirome_vtable_000032C4D2Ev
Unk_DllContestOhirome_vtable_000032C4::~Unk_DllContestOhirome_vtable_000032C4() {
    if (m_14) {
        f_DllContestOhirome_00000180(m_14);
        m_14 = 0;
    }
}
