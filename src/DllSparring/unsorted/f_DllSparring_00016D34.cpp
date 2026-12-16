#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllSparring/Unk_Fwd00016D34_Obj.h"

#include "DllSparring/Unk_Fwd00016D34.h"

// calls virtual slot 17 of the member at +0xc when it is there
//! DllSparring:0x00016D34 f_DllSparring_00016D34
void Unk_Fwd00016D34::f_DllSparring_00016D34() {
    if (m_p) {
        m_p->vf17();
    }
}
