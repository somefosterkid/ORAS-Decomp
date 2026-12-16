#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd0056BCC4_Obj.h"

#include "main/Unk_Fwd0056BCC4.h"

// calls virtual slot 6 of the member at +0xc when it is there
//! code.bin:0x0056BCC4 sub_0056BCC4
void Unk_Fwd0056BCC4::sub_0056BCC4(u32 a0) {
    if (m_p) {
        m_p->vf6(a0);
    }
}
