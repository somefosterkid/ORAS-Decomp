#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd002338B0_Obj.h"

#include "main/Unk_Fwd002338B0.h"

// calls virtual slot 16 of the member at +0x90 when it is there
//! code.bin:0x002338B0 sub_002338B0
void Unk_Fwd002338B0::sub_002338B0(u32 a0) {
    if (m_p) {
        m_p->vf16(a0);
    }
}
