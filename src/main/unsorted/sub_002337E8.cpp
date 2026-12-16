#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd002337E8_Obj.h"

#include "main/Unk_Fwd002337E8.h"

// calls virtual slot 9 of the member at +0x90 when it is there
//! code.bin:0x002337E8 sub_002337E8
void Unk_Fwd002337E8::sub_002337E8() {
    if (m_p) {
        m_p->vf9();
    }
}
