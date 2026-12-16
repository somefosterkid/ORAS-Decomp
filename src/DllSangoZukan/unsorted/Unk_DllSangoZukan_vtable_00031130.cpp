#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00031130.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllSangoZukan_00000180(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllSangoZukan:0x00027874 Unk_DllSangoZukan_vtable_00031130D0Ev
//! DllSangoZukan:0x000278AC Unk_DllSangoZukan_vtable_00031130D2Ev
Unk_DllSangoZukan_vtable_00031130::~Unk_DllSangoZukan_vtable_00031130() {
    if (m_14) {
        f_DllSangoZukan_00000180(m_14);
        m_14 = 0;
    }
}
