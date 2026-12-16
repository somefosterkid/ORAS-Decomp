#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd0023365C_Obj.h"

#include "main/Unk_Fwd0023365C.h"

// calls virtual slot 11 of the member at +0x90 when it is there
//! code.bin:0x0023365C sub_0023365C
void Unk_Fwd0023365C::sub_0023365C() {
    if (m_p) {
        m_p->vf11();
    }
}
