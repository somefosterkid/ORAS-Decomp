#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd002339B8_Obj.h"

#include "main/Unk_Fwd002339B8.h"

// calls virtual slot 22 of the member at +0x90 when it is there
//! code.bin:0x002339B8 sub_002339B8
void Unk_Fwd002339B8::sub_002339B8(u32 a0) {
    if (m_p) {
        m_p->vf22(a0);
    }
}
