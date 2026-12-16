#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllSequence/Unk_Fwd0000B0F4_Obj.h"

#include "DllSequence/Unk_Fwd0000B0F4.h"

// calls virtual slot 1 of the member at +0x70 when it is there
//! DllSequence:0x0000B0F4 f_DllSequence_0000B0F4
void Unk_Fwd0000B0F4::f_DllSequence_0000B0F4() {
    if (m_p) {
        m_p->vf1();
    }
}
