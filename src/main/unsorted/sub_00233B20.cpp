#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd00233B20_Obj.h"

#include "main/Unk_Fwd00233B20.h"

// calls virtual slot 10 of the member at +0x90 when it is there
//! code.bin:0x00233B20 sub_00233B20
void Unk_Fwd00233B20::sub_00233B20() {
    if (m_p) {
        m_p->vf10();
    }
}
