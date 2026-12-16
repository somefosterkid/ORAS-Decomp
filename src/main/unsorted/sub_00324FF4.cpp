#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd00324FF4_Obj.h"

#include "main/Unk_Fwd00324FF4.h"

// calls virtual slot 26 of the member at +0x10 when it is there
//! code.bin:0x00324FF4 sub_00324FF4
void Unk_Fwd00324FF4::sub_00324FF4(u32 a0) {
    if (m_p) {
        m_p->vf26(a0);
    }
}
