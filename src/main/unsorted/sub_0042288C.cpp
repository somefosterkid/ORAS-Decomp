#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd0042288C_Obj.h"

#include "main/Unk_Fwd0042288C.h"

// calls virtual slot 9 of the member at +0x1b8 when it is there
//! code.bin:0x0042288C sub_0042288C
void Unk_Fwd0042288C::sub_0042288C() {
    if (m_p) {
        m_p->vf9();
    }
}
