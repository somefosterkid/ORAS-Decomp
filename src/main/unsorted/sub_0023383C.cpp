#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd0023383C_Obj.h"

#include "main/Unk_Fwd0023383C.h"

// calls virtual slot 33 of the member at +0x90 when it is there
//! code.bin:0x0023383C sub_0023383C
void Unk_Fwd0023383C::sub_0023383C(u32 a0) {
    if (m_p) {
        m_p->vf33(a0);
    }
}
