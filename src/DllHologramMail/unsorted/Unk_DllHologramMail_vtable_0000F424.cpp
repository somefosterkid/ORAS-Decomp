#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F424.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllHologramMail_00000320(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllHologramMail:0x0000C324 Unk_DllHologramMail_vtable_0000F424D0Ev
//! DllHologramMail:0x0000C35C Unk_DllHologramMail_vtable_0000F424D2Ev
Unk_DllHologramMail_vtable_0000F424::~Unk_DllHologramMail_vtable_0000F424() {
    if (m_14) {
        f_DllHologramMail_00000320(m_14);
        m_14 = 0;
    }
}
