#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllPssAssistPower/Unk_Fwd00000C20_Obj.h"

#include "DllPssAssistPower/Unk_Fwd00000C20_Step1.h"

#include "DllPssAssistPower/Unk_Fwd00000C20.h"

// calls virtual slot 9 of the object reached through the pointers at +0x24, +0xc,
// when there is one
//! DllPssAssistPower:0x00000C20 f_DllPssAssistPower_00000C20
void Unk_Fwd00000C20::f_DllPssAssistPower_00000C20() {
    Unk_Fwd00000C20_Obj* p = m_p->m_p;
    if (p) {
        p->vf9();
    }
}
