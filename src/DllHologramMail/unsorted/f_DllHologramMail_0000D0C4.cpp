#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllHologramMail/Unk_Fwd0000D0C4_Obj.h"

#include "DllHologramMail/Unk_Fwd0000D0C4.h"

// calls virtual slot 6 of the member at +0x14 when it is there
//! DllHologramMail:0x0000D0C4 f_DllHologramMail_0000D0C4
void Unk_Fwd0000D0C4::f_DllHologramMail_0000D0C4(u32 a0) {
    if (m_p) {
        m_p->vf6(a0);
    }
}
