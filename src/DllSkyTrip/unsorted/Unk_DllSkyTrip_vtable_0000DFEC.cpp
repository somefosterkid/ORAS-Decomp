#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFEC.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllSkyTrip_00000758(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllSkyTrip:0x0000C740 Unk_DllSkyTrip_vtable_0000DFECD0Ev
//! DllSkyTrip:0x0000C778 Unk_DllSkyTrip_vtable_0000DFECD2Ev
Unk_DllSkyTrip_vtable_0000DFEC::~Unk_DllSkyTrip_vtable_0000DFEC() {
    if (m_14) {
        f_DllSkyTrip_00000758(m_14);
        m_14 = 0;
    }
}
