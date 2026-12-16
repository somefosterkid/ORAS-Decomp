#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllPoke3Select/Unk_Fwd000048E0_Obj.h"

#include "DllPoke3Select/Unk_Fwd000048E0.h"

// calls virtual slot 0 of the member at +0xc when it is there
//! DllPoke3Select:0x000048E0 f_DllPoke3Select_000048E0
void Unk_Fwd000048E0::f_DllPoke3Select_000048E0() {
    if (m_p) {
        m_p->vf0();
    }
}
