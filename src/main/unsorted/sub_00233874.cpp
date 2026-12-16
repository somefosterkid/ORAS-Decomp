#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd00233874_Obj.h"

#include "main/Unk_Fwd00233874.h"

// calls virtual slot 32 of the member at +0x90 when it is there
//! code.bin:0x00233874 sub_00233874
void Unk_Fwd00233874::sub_00233874(u32 a0, u32 a1) {
    if (m_p) {
        m_p->vf32(a0, a1);
    }
}
