#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllHologramMail/Unk_Fwd0000D070_Obj.h"

#include "DllHologramMail/Unk_Fwd0000D070.h"

// calls virtual slot 5 of the member at +0x14 when it is there
//! DllHologramMail:0x0000D070 f_DllHologramMail_0000D070
void Unk_Fwd0000D070::f_DllHologramMail_0000D070() {
    if (m_p) {
        m_p->vf5();
    }
}
