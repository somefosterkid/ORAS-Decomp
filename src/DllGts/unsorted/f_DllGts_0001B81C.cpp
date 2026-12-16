#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllGts/Unk_Fwd0001B81C_Obj.h"

#include "DllGts/Unk_Fwd0001B81C.h"

// calls virtual slot 12 of the member at +0x24 when it is there
//! DllGts:0x0001B81C f_DllGts_0001B81C
void Unk_Fwd0001B81C::f_DllGts_0001B81C() {
    if (m_p) {
        m_p->vf12();
    }
}
