#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllHologramMail/Unk_Fwd00005078_Obj.h"

#include "DllHologramMail/Unk_Fwd00005078.h"

// calls virtual slot 4 of the member at +0x90 when it is there
//! DllHologramMail:0x00005078 f_DllHologramMail_00005078
void Unk_Fwd00005078::f_DllHologramMail_00005078() {
    if (m_p) {
        m_p->vf4();
    }
}
