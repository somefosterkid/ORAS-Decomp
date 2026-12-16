#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd002339F0_Obj.h"

#include "main/Unk_Fwd002339F0.h"

// calls virtual slot 15 of the member at +0x90 when it is there
//! code.bin:0x002339F0 sub_002339F0
void Unk_Fwd002339F0::sub_002339F0(u32 a0) {
    if (m_p) {
        m_p->vf15(a0);
    }
}
