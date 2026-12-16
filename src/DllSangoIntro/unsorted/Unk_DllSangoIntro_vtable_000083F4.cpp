#include "types.h"
#include "DllSangoIntro/Unk_DllSangoIntro_vtable_000083F4.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllSangoIntro_00000778(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllSangoIntro:0x00006C24 Unk_DllSangoIntro_vtable_000083F4D0Ev
//! DllSangoIntro:0x00006C5C Unk_DllSangoIntro_vtable_000083F4D2Ev
Unk_DllSangoIntro_vtable_000083F4::~Unk_DllSangoIntro_vtable_000083F4() {
    if (m_14) {
        f_DllSangoIntro_00000778(m_14);
        m_14 = 0;
    }
}
