#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd00325920_Obj.h"

#include "main/Unk_Fwd00325920.h"

// calls virtual slot 15 of the member at +0x10 when it is there
//! code.bin:0x00325920 sub_00325920
void Unk_Fwd00325920::sub_00325920(u32 a0) {
    if (m_p) {
        m_p->vf15(a0);
    }
}
