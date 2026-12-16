#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_Fwd0033E498_Obj.h"

#include "main/Unk_Fwd0033E498_Step1.h"

#include "main/Unk_Fwd0033E498.h"

// calls virtual slot 0 of the object reached through the pointers at +0x24, +0x48,
// when there is one
//! code.bin:0x0033E498 sub_0033E498
void Unk_Fwd0033E498::sub_0033E498() {
    Unk_Fwd0033E498_Obj* p = m_p->m_p;
    if (p) {
        p->vf0();
    }
}
