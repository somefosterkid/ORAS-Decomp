#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllDialogCommon/Unk_Fwd000006EC_Obj.h"

#include "DllDialogCommon/Unk_Fwd000006EC_Step1.h"

#include "DllDialogCommon/Unk_Fwd000006EC.h"

// calls virtual slot 9 of the object reached through the pointers at +0x24, +0x4,
// when there is one
//! DllDialogCommon:0x000006EC f_DllDialogCommon_000006EC
void Unk_Fwd000006EC::f_DllDialogCommon_000006EC() {
    Unk_Fwd000006EC_Obj* p = m_p->m_p;
    if (p) {
        p->vf9();
    }
}
