#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllHologramMail/Unk_Fwd000050E8_Obj.h"

#include "DllHologramMail/Unk_Fwd000050E8.h"

// calls virtual slot 3 of the member at +0x90 when it is there
//! DllHologramMail:0x000050E8 f_DllHologramMail_000050E8
void Unk_Fwd000050E8::f_DllHologramMail_000050E8() {
    if (m_p) {
        m_p->vf3();
    }
}
