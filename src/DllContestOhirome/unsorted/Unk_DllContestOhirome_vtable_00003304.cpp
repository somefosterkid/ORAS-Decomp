#include "types.h"
#include "DllContestOhirome/Unk_DllContestOhirome_vtable_000032C4.h"
#include "DllContestOhirome/Unk_DllContestOhirome_vtable_00003304.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllContestOhirome_00000180(void* allocation);

// the base: its destructor frees the allocation at +0x14
Unk_DllContestOhirome_vtable_000032C4::~Unk_DllContestOhirome_vtable_000032C4() {
        if (m_14) {
            f_DllContestOhirome_00000180(m_14);
            m_14 = 0;
        }
    }




//! DllContestOhirome:0x00000980 Unk_DllContestOhirome_vtable_00003304D0Ev
//! DllContestOhirome:0x000009B8 Unk_DllContestOhirome_vtable_00003304D2Ev
Unk_DllContestOhirome_vtable_00003304::~Unk_DllContestOhirome_vtable_00003304() {}
