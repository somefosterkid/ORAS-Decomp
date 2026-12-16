#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllHologramMail/Unk_Fwd0000D0FC_Obj.h"

#include "DllHologramMail/Unk_Fwd0000D0FC.h"

// calls virtual slot 3 of the member at +0x14 when it is there
//! DllHologramMail:0x0000D0FC f_DllHologramMail_0000D0FC
void Unk_Fwd0000D0FC::f_DllHologramMail_0000D0FC() {
    if (m_p) {
        m_p->vf3();
    }
}
