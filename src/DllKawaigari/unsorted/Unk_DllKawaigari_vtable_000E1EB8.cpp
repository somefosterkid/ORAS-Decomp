#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E1EB8.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllKawaigari_00000480(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllKawaigari:0x00037B98 Unk_DllKawaigari_vtable_000E1EB8D0Ev
//! DllKawaigari:0x00037BD0 Unk_DllKawaigari_vtable_000E1EB8D2Ev
Unk_DllKawaigari_vtable_000E1EB8::~Unk_DllKawaigari_vtable_000E1EB8() {
    if (m_14) {
        f_DllKawaigari_00000480(m_14);
        m_14 = 0;
    }
}
