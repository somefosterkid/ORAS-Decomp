#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_Fwd000150D4_Obj.h"

#include "DllField/Unk_Fwd000150D4_Step1.h"

#include "DllField/Unk_Fwd000150D4.h"

// calls virtual slot 9 of the object reached through the pointers at +0x24, +0x4,
// when there is one
//! DllField:0x000150D4 f_DllField_000150D4
void Unk_Fwd000150D4::f_DllField_000150D4() {
    Unk_Fwd000150D4_Obj* p = m_p->m_p;
    if (p) {
        p->vf9();
    }
}
