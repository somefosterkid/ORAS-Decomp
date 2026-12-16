#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd00233A28_Obj.h"

#include "main/Unk_Fwd00233A28.h"

// calls virtual slot 24 of the member at +0x90 when it is there
//! code.bin:0x00233A28 sub_00233A28
void Unk_Fwd00233A28::sub_00233A28() {
    if (m_p) {
        m_p->vf24();
    }
}
