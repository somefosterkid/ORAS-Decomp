#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllPssRuleSelect/Unk_Fwd0000244C_Obj.h"

#include "DllPssRuleSelect/Unk_Fwd0000244C_Step1.h"

#include "DllPssRuleSelect/Unk_Fwd0000244C.h"

// calls virtual slot 9 of the object reached through the pointers at +0x24, +0x4,
// when there is one
//! DllPssRuleSelect:0x0000244C f_DllPssRuleSelect_0000244C
void Unk_Fwd0000244C::f_DllPssRuleSelect_0000244C() {
    Unk_Fwd0000244C_Obj* p = m_p->m_p;
    if (p) {
        p->vf9();
    }
}
