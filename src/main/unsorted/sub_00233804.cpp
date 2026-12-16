#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd00233804_Obj.h"

#include "main/Unk_Fwd00233804.h"

// calls virtual slot 12 of the member at +0x90 when it is there
//! code.bin:0x00233804 sub_00233804
void Unk_Fwd00233804::sub_00233804() {
    if (m_p) {
        m_p->vf12();
    }
}
