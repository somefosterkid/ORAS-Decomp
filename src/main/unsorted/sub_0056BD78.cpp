#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd0056BD78_Obj.h"

#include "main/Unk_Fwd0056BD78.h"

// calls virtual slot 5 of the member at +0xc when it is there
//! code.bin:0x0056BD78 sub_0056BD78
void Unk_Fwd0056BD78::sub_0056BD78(u32 a0) {
    if (m_p) {
        m_p->vf5(a0);
    }
}
