#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllHologramMail/Unk_Fwd000050B0_Obj.h"

#include "DllHologramMail/Unk_Fwd000050B0.h"

// calls virtual slot 6 of the member at +0x90 when it is there
//! DllHologramMail:0x000050B0 f_DllHologramMail_000050B0
void Unk_Fwd000050B0::f_DllHologramMail_000050B0(u32 a0) {
    if (m_p) {
        m_p->vf6(a0);
    }
}
