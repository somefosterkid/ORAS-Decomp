#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllPoke3Select/Unk_Fwd0000253C_Obj.h"

#include "DllPoke3Select/Unk_Fwd0000253C.h"

// calls virtual slot 0 of the member at +0x80 when it is there
//! DllPoke3Select:0x0000253C f_DllPoke3Select_0000253C
void Unk_Fwd0000253C::f_DllPoke3Select_0000253C() {
    if (m_p) {
        m_p->vf0();
    }
}
