#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllHologramMail/Unk_Fwd0000505C_Obj.h"

#include "DllHologramMail/Unk_Fwd0000505C.h"

// calls virtual slot 5 of the member at +0x90 when it is there
//! DllHologramMail:0x0000505C f_DllHologramMail_0000505C
void Unk_Fwd0000505C::f_DllHologramMail_0000505C() {
    if (m_p) {
        m_p->vf5();
    }
}
