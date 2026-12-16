#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd00233858_Obj.h"

#include "main/Unk_Fwd00233858.h"

// calls virtual slot 19 of the member at +0x90 when it is there
//! code.bin:0x00233858 sub_00233858
void Unk_Fwd00233858::sub_00233858() {
    if (m_p) {
        m_p->vf19();
    }
}
