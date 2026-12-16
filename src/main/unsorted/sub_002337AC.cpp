#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd002337AC_Obj.h"

#include "main/Unk_Fwd002337AC.h"

// calls virtual slot 8 of the member at +0x90 when it is there
//! code.bin:0x002337AC sub_002337AC
void Unk_Fwd002337AC::sub_002337AC() {
    if (m_p) {
        m_p->vf8();
    }
}
