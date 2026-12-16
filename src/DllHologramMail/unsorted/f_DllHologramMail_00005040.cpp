#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllHologramMail/Unk_Fwd00005040_Obj.h"

#include "DllHologramMail/Unk_Fwd00005040.h"

// calls virtual slot 0 of the member at +0x90 when it is there
//! DllHologramMail:0x00005040 f_DllHologramMail_00005040
void Unk_Fwd00005040::f_DllHologramMail_00005040(u32 a0) {
    if (m_p) {
        m_p->vf0(a0);
    }
}
