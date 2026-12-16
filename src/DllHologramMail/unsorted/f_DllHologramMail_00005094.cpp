#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllHologramMail/Unk_Fwd00005094_Obj.h"

#include "DllHologramMail/Unk_Fwd00005094.h"

// calls virtual slot 2 of the member at +0x90 when it is there
//! DllHologramMail:0x00005094 f_DllHologramMail_00005094
void Unk_Fwd00005094::f_DllHologramMail_00005094() {
    if (m_p) {
        m_p->vf2();
    }
}
