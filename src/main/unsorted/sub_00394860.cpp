#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd00394860_Obj.h"

#include "main/Unk_Fwd00394860.h"

// calls virtual slot 3 of the member at +0x8c when it is there
//! code.bin:0x00394860 sub_00394860
void Unk_Fwd00394860::sub_00394860() {
    if (m_p) {
        m_p->vf3();
    }
}
