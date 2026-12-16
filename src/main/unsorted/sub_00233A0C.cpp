#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd00233A0C_Obj.h"

#include "main/Unk_Fwd00233A0C.h"

// calls virtual slot 20 of the member at +0x90 when it is there
//! code.bin:0x00233A0C sub_00233A0C
void Unk_Fwd00233A0C::sub_00233A0C() {
    if (m_p) {
        m_p->vf20();
    }
}
