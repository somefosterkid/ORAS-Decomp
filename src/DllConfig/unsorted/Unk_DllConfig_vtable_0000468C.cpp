#include "types.h"
#include "DllConfig/Unk_DllConfig_vtable_0000468C.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllConfig_000005A8(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllConfig:0x0000386C Unk_DllConfig_vtable_0000468CD0Ev
//! DllConfig:0x000038A4 Unk_DllConfig_vtable_0000468CD2Ev
Unk_DllConfig_vtable_0000468C::~Unk_DllConfig_vtable_0000468C() {
    if (m_14) {
        f_DllConfig_000005A8(m_14);
        m_14 = 0;
    }
}
