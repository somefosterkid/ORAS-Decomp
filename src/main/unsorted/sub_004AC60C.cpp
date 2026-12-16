#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd004AC60C_Obj.h"

#include "main/Unk_Fwd004AC60C.h"

// calls virtual slot 26 of the member at +0x90 when it is there
//! code.bin:0x004AC60C sub_004AC60C
void Unk_Fwd004AC60C::sub_004AC60C() {
    if (m_p) {
        m_p->vf26();
    }
}
