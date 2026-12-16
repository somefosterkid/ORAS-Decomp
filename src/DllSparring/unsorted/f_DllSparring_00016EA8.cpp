#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllSparring/Unk_Fwd00016EA8_Obj.h"

#include "DllSparring/Unk_Fwd00016EA8.h"

// calls virtual slot 9 of the member at +0xc when it is there
//! DllSparring:0x00016EA8 f_DllSparring_00016EA8
void Unk_Fwd00016EA8::f_DllSparring_00016EA8() {
    if (m_p) {
        m_p->vf9();
    }
}
