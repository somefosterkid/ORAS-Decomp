#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllHologramMail/Unk_Fwd0000D08C_Obj.h"

#include "DllHologramMail/Unk_Fwd0000D08C.h"

// calls virtual slot 4 of the member at +0x14 when it is there
//! DllHologramMail:0x0000D08C f_DllHologramMail_0000D08C
void Unk_Fwd0000D08C::f_DllHologramMail_0000D08C() {
    if (m_p) {
        m_p->vf4();
    }
}
