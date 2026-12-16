#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattleVideoSave/Unk_Fwd00001B40_Obj.h"

#include "DllBattleVideoSave/Unk_Fwd00001B40.h"

// calls virtual slot 9 of the member at +0x38 when it is there
//! DllBattleVideoSave:0x00001B40 f_DllBattleVideoSave_00001B40
void Unk_Fwd00001B40::f_DllBattleVideoSave_00001B40() {
    if (m_p) {
        m_p->vf9();
    }
}
