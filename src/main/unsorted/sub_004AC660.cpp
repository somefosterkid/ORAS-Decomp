#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd004AC660_Obj.h"

#include "main/Unk_Fwd004AC660.h"

// calls virtual slot 25 of the member at +0x90 when it is there
//! code.bin:0x004AC660 sub_004AC660
void Unk_Fwd004AC660::sub_004AC660() {
    if (m_p) {
        m_p->vf25();
    }
}
