#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_Fwd00013878_Obj.h"

#include "DllField/Unk_Fwd00013878_Step1.h"

#include "DllField/Unk_Fwd00013878.h"

// calls virtual slot 9 of the object reached through the pointers at +0x24, +0x8,
// when there is one
//! DllField:0x00013878 f_DllField_00013878
void Unk_Fwd00013878::f_DllField_00013878() {
    Unk_Fwd00013878_Obj* p = m_p->m_p;
    if (p) {
        p->vf9();
    }
}
