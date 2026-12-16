#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd0028B65C_Obj.h"

#include "main/Unk_Fwd0028B65C.h"

// calls virtual slot 9 of the member at +0x2b8 when it is there
//! code.bin:0x0028B65C sub_0028B65C
void Unk_Fwd0028B65C::sub_0028B65C() {
    if (m_p) {
        m_p->vf9();
    }
}
