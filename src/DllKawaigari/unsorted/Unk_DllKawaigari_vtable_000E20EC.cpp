#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E1EB8.h"
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E20EC.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllKawaigari_00000480(void* allocation);

// the base: its destructor frees the allocation at +0x14
Unk_DllKawaigari_vtable_000E1EB8::~Unk_DllKawaigari_vtable_000E1EB8() {
        if (m_14) {
            f_DllKawaigari_00000480(m_14);
            m_14 = 0;
        }
    }




//! DllKawaigari:0x0003FC24 Unk_DllKawaigari_vtable_000E20ECD0Ev
//! DllKawaigari:0x0003FC5C Unk_DllKawaigari_vtable_000E20ECD2Ev
Unk_DllKawaigari_vtable_000E20EC::~Unk_DllKawaigari_vtable_000E20EC() {}
