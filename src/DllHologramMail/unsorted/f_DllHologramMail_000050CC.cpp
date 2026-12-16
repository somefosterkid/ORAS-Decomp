#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllHologramMail/Unk_Fwd000050CC_Obj.h"

#include "DllHologramMail/Unk_Fwd000050CC.h"

// calls virtual slot 7 of the member at +0x90 when it is there
//! DllHologramMail:0x000050CC f_DllHologramMail_000050CC
void Unk_Fwd000050CC::f_DllHologramMail_000050CC() {
    if (m_p) {
        m_p->vf7();
    }
}
