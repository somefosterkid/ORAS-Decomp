#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllHologramMail/Unk_Fwd0000D0E0_Obj.h"

#include "DllHologramMail/Unk_Fwd0000D0E0.h"

// calls virtual slot 7 of the member at +0x14 when it is there
//! DllHologramMail:0x0000D0E0 f_DllHologramMail_0000D0E0
void Unk_Fwd0000D0E0::f_DllHologramMail_0000D0E0() {
    if (m_p) {
        m_p->vf7();
    }
}
