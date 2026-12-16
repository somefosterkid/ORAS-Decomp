#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllHologramMail/Unk_Fwd0000D118_Obj.h"

#include "DllHologramMail/Unk_Fwd0000D118.h"

// calls virtual slot 1 of the member at +0x10 when it is there
//! DllHologramMail:0x0000D118 f_DllHologramMail_0000D118
void Unk_Fwd0000D118::f_DllHologramMail_0000D118() {
    if (m_p) {
        m_p->vf1();
    }
}
