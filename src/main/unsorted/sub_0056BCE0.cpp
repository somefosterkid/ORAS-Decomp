#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd0056BCE0_Obj.h"

#include "main/Unk_Fwd0056BCE0.h"

// calls virtual slot 4 of the member at +0xc when it is there
//! code.bin:0x0056BCE0 sub_0056BCE0
void Unk_Fwd0056BCE0::sub_0056BCE0() {
    if (m_p) {
        m_p->vf4();
    }
}
