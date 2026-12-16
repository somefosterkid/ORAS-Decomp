#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllSparring/Unk_Fwd00016D6C_Obj.h"

#include "DllSparring/Unk_Fwd00016D6C.h"

// calls virtual slot 8 of the member at +0xc when it is there
//! DllSparring:0x00016D6C f_DllSparring_00016D6C
void Unk_Fwd00016D6C::f_DllSparring_00016D6C() {
    if (m_p) {
        m_p->vf8();
    }
}
