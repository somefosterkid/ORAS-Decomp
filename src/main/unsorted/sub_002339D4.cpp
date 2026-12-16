#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd002339D4_Obj.h"

#include "main/Unk_Fwd002339D4.h"

// calls virtual slot 17 of the member at +0x90 when it is there
//! code.bin:0x002339D4 sub_002339D4
void Unk_Fwd002339D4::sub_002339D4() {
    if (m_p) {
        m_p->vf17();
    }
}
