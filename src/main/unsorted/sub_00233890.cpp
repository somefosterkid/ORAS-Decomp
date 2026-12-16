#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd00233890_Obj.h"

#include "main/Unk_Fwd00233890.h"

// calls virtual slot 18 of the member at +0x90 when it is there
//! code.bin:0x00233890 sub_00233890
void Unk_Fwd00233890::sub_00233890() {
    if (m_p) {
        m_p->vf18();
    }
}
