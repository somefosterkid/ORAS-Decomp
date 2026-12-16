#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd00233820_Obj.h"

#include "main/Unk_Fwd00233820.h"

// calls virtual slot 34 of the member at +0x90 when it is there
//! code.bin:0x00233820 sub_00233820
void Unk_Fwd00233820::sub_00233820() {
    if (m_p) {
        m_p->vf34();
    }
}
