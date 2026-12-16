#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd0056BD94_Obj.h"

#include "main/Unk_Fwd0056BD94.h"

// calls virtual slot 7 of the member at +0xc when it is there
//! code.bin:0x0056BD94 sub_0056BD94
void Unk_Fwd0056BD94::sub_0056BD94() {
    if (m_p) {
        m_p->vf7();
    }
}
