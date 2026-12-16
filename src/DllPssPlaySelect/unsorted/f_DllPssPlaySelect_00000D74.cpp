#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllPssPlaySelect/Unk_Fwd00000D74_Obj.h"

#include "DllPssPlaySelect/Unk_Fwd00000D74_Step1.h"

#include "DllPssPlaySelect/Unk_Fwd00000D74.h"

// calls virtual slot 9 of the object reached through the pointers at +0x24, +0x4,
// when there is one
//! DllPssPlaySelect:0x00000D74 f_DllPssPlaySelect_00000D74
void Unk_Fwd00000D74::f_DllPssPlaySelect_00000D74() {
    Unk_Fwd00000D74_Obj* p = m_p->m_p;
    if (p) {
        p->vf9();
    }
}
