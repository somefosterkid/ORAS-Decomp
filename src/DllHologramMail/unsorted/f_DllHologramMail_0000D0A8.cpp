#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllHologramMail/Unk_Fwd0000D0A8_Obj.h"

#include "DllHologramMail/Unk_Fwd0000D0A8.h"

// calls virtual slot 2 of the member at +0x14 when it is there
//! DllHologramMail:0x0000D0A8 f_DllHologramMail_0000D0A8
void Unk_Fwd0000D0A8::f_DllHologramMail_0000D0A8() {
    if (m_p) {
        m_p->vf2();
    }
}
