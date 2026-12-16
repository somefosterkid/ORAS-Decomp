#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd003878E0_Obj.h"

#include "main/Unk_Fwd003878E0.h"

// calls virtual slot 3 of the member at +0x90 when it is there
//! code.bin:0x003878E0 sub_003878E0
void Unk_Fwd003878E0::sub_003878E0() {
    if (m_p) {
        m_p->vf3();
    }
}
