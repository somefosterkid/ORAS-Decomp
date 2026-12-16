#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_Fwd00012B00_Obj.h"

#include "DllField/Unk_Fwd00012B00_Step1.h"

#include "DllField/Unk_Fwd00012B00.h"

// calls virtual slot 9 of the object reached through the pointers at +0x24, +0x4,
// when there is one
//! DllField:0x00012B00 f_DllField_00012B00
void Unk_Fwd00012B00::f_DllField_00012B00() {
    Unk_Fwd00012B00_Obj* p = m_p->m_p;
    if (p) {
        p->vf9();
    }
}
