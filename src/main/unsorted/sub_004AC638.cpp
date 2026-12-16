#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd004AC638_Obj.h"

#include "main/Unk_Fwd004AC638.h"

// calls virtual slot 21 of the member at +0x90 when it is there
//! code.bin:0x004AC638 sub_004AC638
void Unk_Fwd004AC638::sub_004AC638() {
    if (m_p) {
        m_p->vf21();
    }
}
