#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllPssFavorite/Unk_Fwd00001EE0_Obj.h"

#include "DllPssFavorite/Unk_Fwd00001EE0_Step1.h"

#include "DllPssFavorite/Unk_Fwd00001EE0.h"

// calls virtual slot 9 of the object reached through the pointers at +0x24, +0x4,
// when there is one
//! DllPssFavorite:0x00001EE0 f_DllPssFavorite_00001EE0
void Unk_Fwd00001EE0::f_DllPssFavorite_00001EE0() {
    Unk_Fwd00001EE0_Obj* p = m_p->m_p;
    if (p) {
        p->vf9();
    }
}
