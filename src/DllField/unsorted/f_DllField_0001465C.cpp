#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_Fwd0001465C_Obj.h"

#include "DllField/Unk_Fwd0001465C_Step1.h"

#include "DllField/Unk_Fwd0001465C.h"

// calls virtual slot 9 of the object reached through the pointers at +0x24, +0x4,
// when there is one
//! DllField:0x0001465C f_DllField_0001465C
void Unk_Fwd0001465C::f_DllField_0001465C() {
    Unk_Fwd0001465C_Obj* p = m_p->m_p;
    if (p) {
        p->vf9();
    }
}
